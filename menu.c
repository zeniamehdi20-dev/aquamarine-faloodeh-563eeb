<!DOCTYPE html>
<html lang="fr">
<head>
  <meta charset="UTF-8" />
  <meta name="viewport" content="width=device-width, initial-scale=1.0"/>
  <title>Menu — Notre Restaurant</title>
  <link href="https://fonts.googleapis.com/css2?family=Playfair+Display:ital,wght@0,400;0,700;1,400&family=Cormorant+Garamond:wght@300;400;500&family=Dancing+Script:wght@700&display=swap" rel="stylesheet"/>
  <style>
    :root {
      --cream: #fdf6ec;
      --dark: #1e1208;
      --brown: #734c2dff;
      --amber: #c8873a;
      --gold: #d4a853;
      --green: #2d4a2f;
      --light-green: #4a7c4e;
      --divider: #d4b896;
    }

    * { margin: 0; padding: 0; box-sizing: border-box; }

    body {
      background-color: var(--dark);
      font-family: 'Cormorant Garamond', Georgia, serif;
      min-height: 100vh;
    }

    /* Background texture */
    body::before {
      content: '';
      position: fixed;
      inset: 0;
      background-image:
        radial-gradient(ellipse at 20% 20%, rgba(200,135,58,0.08) 0%, transparent 60%),
        radial-gradient(ellipse at 80% 80%, rgba(45,74,47,0.12) 0%, transparent 60%);
      pointer-events: none;
      z-index: 0;
    }

    .page {
      position: relative;
      z-index: 1;
      max-width: 520px;
      margin: 0 auto;
      padding: 0 0 60px;
    }

    /* ── HEADER ── */
    .header {
      text-align: center;
      padding: 50px 30px 30px;
      position: relative;
    }

    .header::after {
      content: '';
      display: block;
      width: 80px;
      height: 2px;
      background: linear-gradient(90deg, transparent, var(--gold), transparent);
      margin: 20px auto 0;
    }

    .header .resto-name {
      font-family: 'Dancing Script', cursive;
      font-size: 2.8rem;
      color: var(--gold);
      line-height: 1;
      text-shadow: 0 2px 20px rgba(212,168,83,0.3);
      letter-spacing: 1px;
    }

    .header .tagline {
      font-family: 'Cormorant Garamond', serif;
      font-size: 0.85rem;
      color: var(--divider);
      letter-spacing: 4px;
      text-transform: uppercase;
      margin-top: 8px;
    }

    /* ── SECTION ── */
    .section {
      margin: 0 16px 8px;
      border-radius: 16px;
      overflow: hidden;
      background: rgba(255,255,255,0.03);
      border: 1px solid rgba(212,168,83,0.15);
      backdrop-filter: blur(4px);
    }

    .section-header {
      display: flex;
      align-items: center;
      gap: 14px;
      padding: 18px 22px 14px;
      border-bottom: 1px solid rgba(212,168,83,0.12);
    }

    .section-icon {
      font-size: 1.5rem;
      flex-shrink: 0;
    }

    .section-title {
      font-family: 'Playfair Display', serif;
      font-size: 1.25rem;
      color: var(--gold);
      letter-spacing: 0.5px;
    }

    .section-line {
      flex: 1;
      height: 1px;
      background: linear-gradient(90deg, rgba(212,168,83,0.4), transparent);
    }

    /* ── ITEM ── */
    .item {
      display: flex;
      justify-content: space-between;
      align-items: baseline;
      gap: 12px;
      padding: 12px 22px;
      transition: background 0.2s;
    }

    .item:last-child {
      border-bottom: none;
    }

    .item:not(:last-child) {
      border-bottom: 1px solid rgba(255,255,255,0.04);
    }

    .item:active {
      background: rgba(212,168,83,0.05);
    }

    .item-name {
      font-size: 1rem;
      color: var(--cream);
      font-weight: 400;
      line-height: 1.3;
      flex: 1;
    }

    .item-desc {
      font-size: 0.78rem;
      color: rgba(253,246,236,0.45);
      font-style: italic;
      display: block;
      margin-top: 2px;
    }

    .item-dots {
      flex: 1;
      border-bottom: 1px dotted rgba(212,168,83,0.2);
      margin: 0 6px;
      min-width: 20px;
      max-width: 60px;
      align-self: center;
      margin-bottom: 4px;
    }

    .item-price {
      font-family: 'Playfair Display', serif;
      font-size: 0.95rem;
      color: var(--amber);
      white-space: nowrap;
      font-weight: 700;
    }

    /* ── FOOTER ── */
    .footer {
      text-align: center;
      padding: 40px 20px 20px;
    }

    .footer .ornament {
      font-size: 1.4rem;
      color: var(--gold);
      opacity: 0.6;
      letter-spacing: 8px;
    }

    .footer p {
      color: rgba(253,246,236,0.3);
      font-size: 0.78rem;
      letter-spacing: 2px;
      text-transform: uppercase;
      margin-top: 10px;
    }

    /* ── FADE IN ANIMATION ── */
    .section {
      opacity: 0;
      transform: translateY(18px);
      animation: fadeUp 0.5s ease forwards;
    }
    .section:nth-child(1) { animation-delay: 0.1s; }
    .section:nth-child(2) { animation-delay: 0.2s; }
    .section:nth-child(3) { animation-delay: 0.3s; }
    .section:nth-child(4) { animation-delay: 0.4s; }
    .section:nth-child(5) { animation-delay: 0.5s; }

    @keyframes fadeUp {
      to { opacity: 1; transform: translateY(0); }
    }

    .header {
      opacity: 0;
      animation: fadeUp 0.6s ease 0s forwards;
    }
  </style>
</head>
<body>
<div class="page">

  <div class="header">
    <div class="resto-name">Notre Restaurant</div>
    <div class="tagline">Menu &amp; Boissons</div>
  </div>

  <!-- NATURAL JUICES -->
  <div class="section">
    <div class="section-header">
      <span class="section-icon">🍊</span>
      <span class="section-title">Natural Juices</span>
      <span class="section-line"></span>
    </div>

    <div class="item">
      <div class="item-name">Orange Juice<span class="item-desc">Pressé frais</span></div>
      <span class="item-dots"></span>
      <span class="item-price">350 DA</span>
    </div>
    <div class="item">
      <div class="item-name">Lemon &amp; Mint Juice<span class="item-desc">Citron, menthe fraîche</span></div>
      <span class="item-dots"></span>
      <span class="item-price">300 DA</span>
    </div>
    <div class="item">
      <div class="item-name">Watermelon Juice<span class="item-desc">Pastèque fraîche</span></div>
      <span class="item-dots"></span>
      <span class="item-price">300 DA</span>
    </div>
    <div class="item">
      <div class="item-name">Fresh Cocktail<span class="item-desc">Mélange de fruits de saison</span></div>
      <span class="item-dots"></span>
      <span class="item-price">350 DA</span>
    </div>
  </div>

  <!-- COLD DRINKS -->
  <div class="section">
    <div class="section-header">
      <span class="section-icon">🥤</span>
      <span class="section-title">Cold Drinks</span>
      <span class="section-line"></span>
    </div>

    <div class="item">
      <div class="item-name">Coca-Cola</div>
      <span class="item-dots"></span>
      <span class="item-price">150 DA</span>
    </div>
    <div class="item">
      <div class="item-name">Sprite</div>
      <span class="item-dots"></span>
      <span class="item-price">150 DA</span>
    </div>
    <div class="item">
      <div class="item-name">Still Water<span class="item-desc">Eau minérale</span></div>
      <span class="item-dots"></span>
      <span class="item-price">100 DA</span>
    </div>
    <div class="item">
      <div class="item-name">Sparkling Water<span class="item-desc">Eau gazeuse</span></div>
      <span class="item-dots"></span>
      <span class="item-price">150 DA</span>
    </div>
  </div>

  <!-- MOJITOS -->
  <div class="section">
    <div class="section-header">
      <span class="section-icon">🌿</span>
      <span class="section-title">Mojitos</span>
      <span class="section-line"></span>
    </div>

    <div class="item">
      <div class="item-name">Mojito Classic<span class="item-desc">Citron, menthe, sucre de canne</span></div>
      <span class="item-dots"></span>
      <span class="item-price">700 DA</span>
    </div>
    <div class="item">
      <div class="item-name">Passion Fruit Mojito<span class="item-desc">Fruit de la passion, menthe</span></div>
      <span class="item-dots"></span>
      <span class="item-price">750 DA</span>
    </div>
    <div class="item">
      <div class="item-name">Strawberry Mojito<span class="item-desc">Fraise, basilic, citron vert</span></div>
      <span class="item-dots"></span>
      <span class="item-price">750 DA</span>
    </div>
  </div>

  <!-- COCKTAILS -->
  <div class="section">
    <div class="section-header">
      <span class="section-icon">🍹</span>
      <span class="section-title">Cocktails</span>
      <span class="section-line"></span>
    </div>

    <div class="item">
      <div class="item-name">Flat Cola<span class="item-desc">Spécialité maison</span></div>
      <span class="item-dots"></span>
      <span class="item-price">700 DA</span>
    </div>
    <div class="item">
      <div class="item-name">Sunrise<span class="item-desc">Orange, grenadine, citron</span></div>
      <span class="item-dots"></span>
      <span class="item-price">750 DA</span>
    </div>
    <div class="item">
      <div class="item-name">Blue Lagoon<span class="item-desc">Ananas, curaçao, citron</span></div>
      <span class="item-dots"></span>
      <span class="item-price">750 DA</span>
    </div>
  </div>

  <!-- HOT DRINKS -->
  <div class="section">
    <div class="section-header">
      <span class="section-icon">☕</span>
      <span class="section-title">Hot Drinks</span>
      <span class="section-line"></span>
    </div>

    <div class="item">
      <div class="item-name">Café Espresso</div>
      <span class="item-dots"></span>
      <span class="item-price">200 DA</span>
    </div>
    <div class="item">
      <div class="item-name">Café Crème<span class="item-desc">Espresso, lait moussé</span></div>
      <span class="item-dots"></span>
      <span class="item-price">250 DA</span>
    </div>
    <div class="item">
      <div class="item-name">Thé à la menthe</div>
      <span class="item-dots"></span>
      <span class="item-price">200 DA</span>
    </div>
    <div class="item">
      <div class="item-name">Chocolat chaud</div>
      <span class="item-dots"></span>
      <span class="item-price">280 DA</span>
    </div>
  </div>

  <div class="footer">
    <div class="ornament">✦ ✦ ✦</div>
    <p>Bon appétit &amp; bonne dégustation</p>
  </div>

</div>
</body>
</html>