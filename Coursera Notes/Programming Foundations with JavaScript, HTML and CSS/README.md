# Programming Foundations w/ JS, HTML & CSS (Duke – Coursera)

my notes

---

## Module 1 – HTML & CSS

**HTML = structure**
```html
<!DOCTYPE html>
<html>
  <head>
    <title>My Page</title>
    <link rel="stylesheet" href="style.css">
  </head>
  <body>
    <h1>Heading</h1>
    <p>text with <strong>bold</strong> and <em>italic</em></p>
    <img src="cat.jpg" alt="cat">
    <a href="https://example.com">link</a>
    <ul><li>item 1</li><li>item 2</li></ul>
    <table><tr><th>Name</th></tr><tr><td>Kinley</td></tr></table>
  </body>
</html>
```
- tags mostly in pairs `<p>...</p>`, nest them properly
- head = info about page, body = what you see
- sections: header, nav, section, article, footer
- ul = bullets, ol = numbers
- CodePen → online editor to test quickly

**CSS = style**
```css
h1 { color: navy; text-align: center; }
.highlight { background-color: yellow; }  /* class → many elements */
#main { width: 80%; }                     /* id → one element */
```
- `selector { property: value; }`
- colours → names (red), hex (#ff0000), rgb(255,0,0)

---

## Module 2 – Algorithms & Programming

- everything is a number → text = codes, images = pixels
- pixel = RGB, each 0–255

**7 steps** (same as programming fundamentals course)
1. do an example by hand
2. write down what you did
3. find the pattern → algorithm
4. test it by hand
5. write code
6. run tests
7. debug

**JS basics**
```javascript
var x = 5;
function square(n) { return n * n; }
for (var i = 0; i < 10; i++) { }
if (x > 3) { } else { }

var img = new SimpleImage("photo.png");
for (var px of img.values()) {
  px.setRed(255);
}
```
- types: number, string, boolean, object
- method = function that belongs to an object (img.getWidth())
- debugging → read the error, print values, test small parts

**green screen**
- loop thru foreground pixels
- if pixel is green → use background pixel at same x,y instead

---

## Module 3 – JS for Web Pages

- event driven → code runs when something happens (click, upload, input)
```html
<input type="button" value="Click me" onclick="doSomething()">
<input type="file" id="finput" onchange="upload()">
<canvas id="can"></canvas>
```
```javascript
function doSomething() {
  var d = document.getElementById("d1");
  d.style.backgroundColor = "pink";
  d.innerHTML = "Changed!";
}
```
- canvas → area to draw images
- upload image → get file input → make SimpleImage → draw on canvas
- grayscale → avg = (r + g + b) / 3 → set r, g, b all = avg

---

## Module 4 – Mini Project: Image Filters

- web page → upload image + buttons for filters (grayscale, red, rainbow, blur, reset)
- extra → own filter, show image size, own styling

**steganography** (hiding an image in another)
- hide secret image in the low bits of each pixel → eyes can't see the difference
- clear low bits of cover: `Math.floor(v / 16) * 16`
- secret high bits: `Math.floor(s / 16)`
- add them together
