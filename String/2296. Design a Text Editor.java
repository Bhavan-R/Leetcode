class TextEditor {
    private StringBuilder leftStack;
    private StringBuilder rightStack;

    public TextEditor() {
        leftStack = new StringBuilder();
        rightStack = new StringBuilder();
    }
    
    public void addText(String text) {
        leftStack.append(text);
    }
    
    public int deleteText(int k) {
        int toDelete = Math.min(k, leftStack.length());
        int start = leftStack.length() - toDelete;
        leftStack.delete(start, leftStack.length());
        return toDelete;
    }
    
    public String cursorLeft(int k) {
        int moveCount = Math.min(k, leftStack.length());
        for (int i = 0; i < moveCount; i++) {
            rightStack.append(leftStack.charAt(leftStack.length() - 1));
            leftStack.deleteCharAt(leftStack.length() - 1);
        }
        return getLeftWindow();
    }
    
    public String cursorRight(int k) {
        int moveCount = Math.min(k, rightStack.length());
        for (int i = 0; i < moveCount; i++) {
            leftStack.append(rightStack.charAt(rightStack.length() - 1));
            rightStack.deleteCharAt(rightStack.length() - 1);
        }
        return getLeftWindow();
    }

    private String getLeftWindow() {
        int len = Math.min(10, leftStack.length());
        return leftStack.substring(leftStack.length() - len);
    }
}