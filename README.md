# 🚌 Bus Seat Reservation System (C++)

3 ta yo'nalish (reys) va har birida 10 tadan o'rindiqqa ega avtobus chiptalarini bron qilish va boshqarish tizimi. Loyiha 2D vektorlar (`vector<vector<string>>`), modulli funksiyalar va istisnolarni (`try-catch`) boshqarish asosida qurilgan.

## 📋 Imkoniyatlar
- **Joylarni ko'rish:** Tanlangan reysdagi barcha 10 ta o'rindiq holatini (bo'sh yoki yo'lovchi ismi) ko'rish.
- **Joy bron qilish:** Bo'sh o'rindiqni yo'lovchi nomiga rasmiylashtirish.
- **Bronni bekor qilish:** Band qilingan o'rindiqni qayta bo'shatish.
- **Xatolardan himoya:** Noto'g'ri ma'lumot kiritilganda dastur to'xtab qolmasdan foydalanuvchiga tushunarli xabar chiqaradi.

## 💺 Avtobus joylari sxemasi (Har bir reys uchun)
```text
+-----------------------------------+
| [Haydovchi]               [Eshik] |
|                                   |
|  [ 1 ]  [ 2 ]       [ 3 ]  [ 4 ]  |
|  [ 5 ]  [ 6 ]       [ 7 ]  [ 8 ]  |
|  [ 9 ]  [ 10]                     |
+-----------------------------------+