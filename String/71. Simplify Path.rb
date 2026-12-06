def simplify_path(path)
  stack = []
  
  components = path.split('/')
  
  components.each do |component|
    next if component.empty? || component == '.'
    
    if component == '..'
      stack.pop
    else
      stack.push(component)
    end
  end
  
  '/' + stack.join('/')
end