function makeAccumulator() {
  let total = 0;
  return function add(x) {
    total += x;    // captured from the outer lexical environment
    return total;
  };
}

const acc = makeAccumulator();
console.log(acc(5)); // 5
console.log(acc(3)); // 8
