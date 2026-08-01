

II.3 Fused Multiply-Accumulate (p.8/63)

	Under the x86 Architecture, there exist the instructions called:

- vfmadd132ps
- vfmadd213ps
- vfmadd231ps

(welcome to x86 :D), which allow us to compute what's called the *Fused Multiply-Accumulate* operation.

The standard library of the C language (as well as that of many other languages) has a function to perform this operation.

RUST Tutorial
https://leapcell.medium.com/mastering-large-project-organization-in-rust-a21d62fb1e8e

https://dev.to/ghost/rust-project-structure-example-step-by-step-3ee



* Ex00
	impl<K> Vector<K> {
		fn add(&mut self, v: &Vector<K>);
		fn sub(&mut self, v: &Vector<K>);
		fn scl(&mut self, a:K);
	}

	impl<K> Matrix<K> {
		fn add(&mut self, v: &Matrix<K>);
		fn sub(&mut self, v: &Matrix<K>);
		fn scl(&mut self, a:K);
	}
	

* Ex01
	fn linear_combination::<K>(u: &[Vector<K>], coefs: &[K]) -> Vector<K>;

* Ex12
	impl<K> Matrix::<K> {
		fn inverse::<K>(&mut self) -> Result<Matrix::<K>>;
	}

* Ex13
	impl<K> Matrix::<K> {
		fn rank::<K>(&mut self) -> usize;
	}
