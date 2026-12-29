
// Salva novo usuário no localStorage
function registerUser(event) {
    event.preventDefault();
    const username = document.getElementById("reg-name").value;
    const password = document.getElementById("reg-pass").value;
    const image = document.getElementById("reg-img").files[0];
  
    if (!username || !password) {
      alert("Preencha todos os campos obrigatórios.");
      return;
    }
  
    const reader = new FileReader();
    reader.onloadend = function () {
      const imgBase64 = image ? reader.result : "default-pic.png";
  
      const user = { username, password, image: imgBase64 };
      localStorage.setItem(`user_${username}`, JSON.stringify(user));
  
      alert("Usuário registrado com sucesso!");
      window.location.href = "index.html";
    };
  
    if (image) {
      reader.readAsDataURL(image);
    } else {
      reader.onloadend(); // Força usar imagem padrão
    }
  }
  
  // Login
  function loginUser(event) {
    event.preventDefault();
    const username = document.getElementById("login-name").value;
    const password = document.getElementById("login-pass").value;
  
    const userData = localStorage.getItem(`user_${username}`);
    if (!userData) {
      alert("Usuário não encontrado.");
      return;
    }
  
    const user = JSON.parse(userData);
    if (user.password !== password) {
      alert("Senha incorreta.");
      return;
    }
  
    localStorage.setItem("logged_user", JSON.stringify(user));
    window.location.href = "home.html";
  }
  
  // Exibe nome e imagem na home
  function loadUserInfo() {
    const user = JSON.parse(localStorage.getItem("logged_user"));
    if (!user) return;
  
    document.getElementById("user-name").textContent = user.username;
    document.getElementById("user-pic").src = user.image || "default-pic.png";
  }
  function submitReview(event) {
    event.preventDefault();
    const rating = document.querySelector('input[name="rating"]:checked');
    const comment = document.getElementById("comment").value;
    const user = JSON.parse(localStorage.getItem("logged_user")) || { username: "Anônimo" };
    const cake = sessionStorage.getItem("selectedCake") || "Bolo";
  
    if (!rating) {
      alert("Escolha uma nota!");
      return;
    }
  
    const review = {
      user: user.username,
      stars: rating.value,
      text: comment
    };
  
    const key = `reviews_${cake}`;
    const existing = JSON.parse(localStorage.getItem(key)) || [];
    existing.push(review);
    localStorage.setItem(key, JSON.stringify(existing));
  
    document.getElementById("comment").value = "";
    loadReviews();
  }
  
  function loadReviews() {
    const cake = sessionStorage.getItem("selectedCake") || "Bolo";
    const key = `reviews_${cake}`;
    const reviews = JSON.parse(localStorage.getItem(key)) || [];
  
    const list = document.getElementById("review-list");
    if (!list) return;
  
    list.innerHTML = reviews.map(r => `
      <div style="border-bottom:1px solid #eee; margin-bottom: 10px;">
        <strong>${r.user}</strong> - ⭐ ${r.stars}<br>
        <p>${r.text}</p>
      </div>
    `).join('');
  }
  function evaluateCake(cakeName) {
    sessionStorage.setItem("selectedCake", cakeName);
    window.location.href = "rate.html";
  }
  function loadAverages() {
    const ids = [
      "bolo_chocolate",
      "bolo_morango",
      "boloverde",
      "bolo_festa",
      "bolo_coco",        // Bolo Modelado
      "bolo_laranja",     // Bolo Revelação
      "bolobranco",       // Bolo Branco
      "bolobranco"      // Bolo Personalizado
    ];
  
    ids.forEach(id => {
      const key = `reviews_${id}`;
      const reviews = JSON.parse(localStorage.getItem(key)) || [];
      const avg = reviews.length
        ? (reviews.reduce((sum, r) => sum + Number(r.stars), 0) / reviews.length).toFixed(1)
        : "0.0";
      const target = document.getElementById("avg_" + id);
      if (target) {
        target.textContent = `⭐ ${avg}`;
      }
    });
  }
