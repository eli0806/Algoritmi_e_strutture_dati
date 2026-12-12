Per **regole di visibilità** si intendono quelle regole che gestiscono quali **campi** o **funzioni membro** sono **accessibili dalle classi derivate.**
Secondo di esse i **campi** possono essere: 
- **Privati:** ossia non accessibili **NÈ dalle classi derivate, NÈ dall'esterno**
- **Protetti:** ossia sono accessibili dalle **classi derivate** MA **non dall'esterno.**
- **Pubblici:** ossia sono accessibili **sia dalle classi derivate che dall'esterno.**

==Nota:== Questa specifica viene mantenuta **per tutta la gerarchia di classi**

**Il risolutore di visibilità:**
Con un risolutore di visibilità è possibile **asegnare ad un' istanza di classe derivata** un valore diverso in corrispondenza di un campo , **rispetto a quello dell'istanza dalla quale è derivata**

