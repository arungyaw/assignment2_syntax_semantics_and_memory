// Rust program for memory management
fn main() {
    // Heap allocation (ownership)
    let x = Box::new(42);
    println!("x = {}", x);

    // Heap allocation that grows dynamically
    let mut v: Vec<i32> = Vec::new();
    for i in 0..200_000 {
        v.push(i);
    }

    // Borrowing (no ownership transfer)
    let s = sum(&v);
    println!("vec len = {}, sum = {}", v.len(), s);

    // When main ends, Rust automatically frees memory (drop) deterministically.
}

fn sum(v: &Vec<i32>) -> i64 {
    v.iter().map(|&n| n as i64).sum()
}
