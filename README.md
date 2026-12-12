# GuGaGram Native — Мод на реальной основе Telegram Desktop (C++ / Qt)

**GuGaGram Native** — модификация на исходном коде официального **Telegram Desktop (`desktop-app/tdesktop`)**, без Electron и без Web-версии.

* **Автор:** [github.com/sharagin](https://github.com/sharagin)
* **Шрифт:** Trebuchet MS
* **Функции:** Acrylic / Mica Blur, неоновая рамка Windows 11, Ghost Read, Ghost Typing, Anti-Delete, AdBlock, кастомная иконка `icon.ico`.

## Как собрать реальный C++ `GuGaGram.exe`
1. Сделайте **Fork** официального репозитория `https://github.com/desktop-app/tdesktop` на свой аккаунт GitHub.
2. Загрузите все файлы из этого архива в корень вашего форка (включая `.github/workflows/build_tdesktop_win64.yml`).
3. Перейдите во вкладку **Actions** → **Build GuGaGram Native (tdesktop Win64)** → **Run workflow**.
4. После сборки скачайте готовый нативный `GuGaGram-Native-win64-by-sharagin.zip` из раздела **Releases**.
