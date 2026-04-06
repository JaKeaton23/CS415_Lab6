// ============================================================
// Part 4: Structs
// ============================================================
#[derive(Debug)]
struct Point {
    x: i32,
    y: i32,
    z: f32,
}

// ============================================================
// Part 1: Primitive Data Types
// ============================================================
fn part1_primitives() {
    println!("=== Part 1: Primitive Data Types ===");

    let a: i32  = 10;
    let b: f32  = 3.14;
    let c: f64  = 3.1415926535;
    let flag: bool = true;
    let ch: char   = 'A';

    println!("i32:  {}  (size: {} bytes)", a,    std::mem::size_of::<i32>());
    println!("f32:  {}  (size: {} bytes)", b,    std::mem::size_of::<f32>());
    println!("f64:  {}  (size: {} bytes)", c,    std::mem::size_of::<f64>());
    println!("bool: {}  (size: {} byte)",  flag, std::mem::size_of::<bool>());
    println!("char: {}   (size: {} bytes)", ch,  std::mem::size_of::<char>());
    println!();
}

// ============================================================
// Part 2: Strings and Memory
// ============================================================
fn part2_strings() {
    println!("=== Part 2: Strings and Memory ===");

    // &str — a fixed string slice (points into read-only memory)
    let literal: &str = "Hello";
    println!("&str literal: {}", literal);

    // String — heap-allocated, growable
    let mut s = String::from("Hello");
    s.push_str(" World");
    println!("String (heap): {}", s);
    println!("Length: {} bytes, Capacity: {}", s.len(), s.capacity());
    println!();
}

// ============================================================
// Part 3A: Static Arrays
// ============================================================
fn part3a_static_arrays() {
    println!("=== Part 3A: Static Arrays ===");

    let arr: [i32; 5] = [1, 2, 3, 4, 5];   // type [i32; 5] — size is part of the type
    print!("Elements: ");
    for x in &arr { print!("{} ", x); }
    println!();
    println!("Total size: {} bytes", std::mem::size_of_val(&arr));
    println!();
}

// ============================================================
// Part 3B: Dynamic Arrays
// ============================================================
fn part3b_dynamic_arrays() {
    println!("=== Part 3B: Dynamic Arrays ===");

    let mut v: Vec<i32> = vec![10, 20, 30];
    v.push(40);
    v.push(50);

    print!("Vec elements: ");
    for x in &v { print!("{} ", x); }
    println!();
    println!("Length: {}, Capacity: {}", v.len(), v.capacity());
    // v is automatically freed (dropped) when it goes out of scope — no delete needed
    println!();
}

// ============================================================
// Part 4: Structs
// ============================================================
fn part4_structs() {
    println!("=== Part 4: Structs ===");

    let p = Point { x: 3, y: 7, z: 1.5 };
    println!("Point: {:?}", p);
    println!("sizeof(Point): {} bytes", std::mem::size_of::<Point>());
    println!("p.x = {}, p.y = {}, p.z = {}", p.x, p.y, p.z);
    println!();
}

// ============================================================
// Part 5: References / Borrowing
// ============================================================
fn part5_references() {
    println!("=== Part 5: References / Borrowing ===");

    let mut value = 42;

    // Immutable reference — many allowed at once
    let r1 = &value;
    let r2 = &value;
    println!("value = {}, r1 = {}, r2 = {}", value, r1, r2);

    // Mutable reference — only one at a time
    {
        let rm = &mut value;
        *rm = 100;
    }
    println!("After mutable borrow: value = {}", value);

    // Raw address (like printing a pointer address)
    println!("Address of value: {:p}", &value);
    println!();
}

// ============================================================
// Part 6: Memory Safety — Rust prevents dangling references
// ============================================================
fn part6_memory_safety() {
    println!("=== Part 6: Memory Safety ===");

    let v: Vec<i32> = vec![10, 20, 30];
    println!("v[0] addr: {:p}, value: {}", &v[0], v[0]);
    println!("v[1] addr: {:p}, value: {}", &v[1], v[1]);
    // v is dropped here — memory automatically freed, no leak possible
    println!("Vec dropped at end of scope — no manual free needed.");
    println!();
}

// ============================================================
// Challenge 2: Float Precision Loss
// ============================================================
fn challenge_precision() {
    println!("=== Challenge 2: Float Precision Loss ===");

    let large: f32 = 1e10;
    let small: f32 = 1.0;
    let result     = large + small;

    println!("large          = {}", large);
    println!("small          = {}", small);
    println!("large + small  = {}", result);
    println!("Equal to large? {}", if result == large { "YES — precision lost!" } else { "No" });
    println!();
}

// ============================================================
// Challenge 3: Out-of-Bounds (Rust)
// ============================================================
fn challenge_oob() {
    println!("=== Challenge 3: Out-of-Bounds (Rust) ===");

    let arr = [1, 2, 3, 4, 5];
    println!("arr[4] (valid) = {}", arr[4]);

    // arr[10] would cause a PANIC at runtime with a clear error message.
    // Uncomment to observe:
    // println!("arr[10] = {}", arr[10]);
    println!("arr[10] would cause a runtime panic — Rust bounds-checks all accesses.");
    println!();
}

// ============================================================
// Challenge 4: Ownership Move
// ============================================================
fn challenge_ownership() {
    println!("=== Challenge 4: Ownership / Move ===");

    let s1 = String::from("hello");
    let s2 = s1;  // s1 is MOVED into s2 — s1 is no longer valid

    // println!("{}", s1);  // This would NOT compile: "value borrowed after move"
    println!("s2 = {} (s1 was moved, no longer usable)", s2);
    println!();
}

// ============================================================
// main
// ============================================================
fn main() {
    part1_primitives();
    part2_strings();
    part3a_static_arrays();
    part3b_dynamic_arrays();
    part4_structs();
    part5_references();
    part6_memory_safety();
    challenge_precision();
    challenge_oob();
    challenge_ownership();
}
