/* 143da9140 | Ghidra decompilation */

void FUN_143da9140(undefined8 param_1,int param_2)

{
  char cVar1;
  
  if ((iRam0000000149891eb8 != param_2) &&
     (iRam0000000149891eb8 = param_2, iRam0000000149891e78 == 6)) {
    cVar1 = FUN_140005970();
    if (cVar1 != '\0') {
      if ((iRam0000000149891e78 != 6) || (iRam0000000149891eb8 - 1U < uRam0000000149891eb4)) {
        FUN_145915070();
        uRam0000000149891cc0 = 0;
        uRam0000000149891cc1 = 0;
        return;
      }
      cVar1 = FUN_140005970(uRam0000000149891eb0);
      if (cVar1 == '\0') {
        FUN_14195f870(0x149891e8c,200,3600000);
        FUN_14180fee0();
      }
      uRam0000000149891eb0 = 0;
      return;
    }
  }
  return;
}

