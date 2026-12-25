def my_pow(x, n)
  return 1.0 if n == 0
  
  if n < 0
    x = 1.0 / x
    n = -n
  end
  
  result = 1.0
  current_product = x
  
  while n > 0
    if n % 2 == 1
      result *= current_product
    end
    current_product *= current_product
    n /= 2
  end
  
  result
end