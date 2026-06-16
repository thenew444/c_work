cat ~/.zshrc

pithy..
approaches to storing sayings for easy access:
-basic text file
-formatted file with an initial item count reflecting the number of entries
-hash table with indexed entries

# startup greetings
"/mnt/c/Program Files (x86)/Greetings/greet05" Nathan
"/mnt/c/Program Files (x86)/Greetings/pithy05"

# pithy saying widget ALT^P
pithy_widget() { 
    (cd "/mnt/c/Program Files (x86)/Greetings" && ./pithy05)
    zle reset-prompt 
}
zle -N pithy_widget
bindkey '\ep' pithy_widget