<div align="center">

<hr>

<h1>🔍 Поиск опечаток (Вариант 15)</h1>

<p><i>Практическое задание №10: многофайловый проект на языке C с использованием структур и Git</i></p>

<img src="https://img.shields.io/badge/Университет-СибГУТИ-1f6feb?style=for-the-badge" alt="СибГУТИ">
<img src="https://img.shields.io/badge/Группа-ИКС—633-8957e5?style=for-the-badge" alt="Группа">

</div>

<hr>

<h2>📖 О проекте</h2>

<p>
  Консольная программа на языке <b>C</b> для поиска опечаток в тексте на основе расстояния Левенштейна. 
  Программа сверяет слова с эталонным словарём, подбирает топ-5 ближайших исправлений с учётом заданного порога, подсвечивает замены и сохраняет готовый текст в <code>fixed.txt</code>.
</p>

<h2>📂 Структура проекта</h2>

* `main.c` — главное меню, выбор режимов и проверка пользовательского ввода
* `words.h` / `words.c` — загрузка словаря из `dict.txt`, очистка от пунктуации и приведение к нижнему регистру
* `lev.h` / `lev.c` — алгоритм вычисления расстояния Левенштейна
* `suggest.h` / `suggest.c` — подбор, сортировка и фильтрация топ-5 подсказок по порогу
* `fix.h` / `fix.c` — проверка `text.txt`, подсчёт точности и запись результата в `fixed.txt`
* `dict.txt` / `text.txt` — тестовый словарь и входной файл с текстом

<h2>⚙️ Сборка и запуск</h2>

```bash
# Сборка проекта
gcc -Wall -o task main.c words.c lev.c suggest.c fix.c

# Запуск программы
./task
```

<h2>📸 Примеры работы</h2>

<p align="center">
  <b>1. Проверка и автоматическое исправление текста (<code>text.txt</code> → <code>fixed.txt</code>)</b><br><br>
  <img src="screens/image0.png" alt="Проверка текста">
  <hr>
  <img src="screens/image1.png" alt="Подбор подсказок">
</p>

<p align="center">
  <b>2. Подбор топ-5 подсказок для отдельного слова</b><br><br>
  <img src="screens/image2.png" alt="Подбор подсказок">
</p>

<h2>👥 Команда проекта</h2>

<table>
  <tr>
    <th>Участник</th>
    <th>Роль</th>
    <th>Модули</th>
  </tr>
  <tr>
    <td><b><a href="https://github.com/Sinioropomidoro">Данил</a></b></td>
    <td>Капитан</td>
    <td><code>words</code>, <code>suggest</code>, <code>main</code>, архитектура репозитория</td>
  </tr>
  <tr>
    <td><b><a href="https://github.com/MSSchik">Андрей</a></b></td>
    <td>Разработчик</td>
    <td><code>lev</code>, <code>fix</code>, тестирование и ревью</td>
  </tr>
</table>


<h2>🎓 Учебная информация</h2>

<table>
  <tr>
    <td><b>Университет</b></td>
    <td>СибГУТИ, Новосибирск</td>
  </tr>
  <tr>
    <td><b>Направление</b></td>
    <td>Информатика и вычислительная техника</td>
  </tr>
  <tr>
    <td><b>Кафедра</b></td>
    <td>ПО Инфокоммуникационных систем</td>
  </tr>
  <tr>
    <td><b>Группа</b></td>
    <td>ИКС-633 (1 курс)</td>
  </tr>
  <tr>
    <td><b>Преподаватель</b></td>
    <td><a href="https://github.com/kruffka">github.com/kruffka</a></td>
  </tr>
</table>

<div align="center">
<h2>🛠 Инструменты</h2>

<p>
  <img src="https://img.shields.io/badge/C-00599C?style=flat-square&logo=c&logoColor=white" alt="C">
  <img src="https://img.shields.io/badge/Git-F05032?style=flat-square&logo=git&logoColor=white" alt="Git">
</p>

<hr>

<sub><b>Сделано студентами СибГУТИ ✨</b></sub>
</div>
