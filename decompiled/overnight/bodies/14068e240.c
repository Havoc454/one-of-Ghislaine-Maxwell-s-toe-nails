/* 14068e240 | Ghidra decompilation */

byte thunk_FUN_14068e250(longlong param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  byte bVar3;
  char cVar4;
  longlong lVar5;
  
  uVar1 = *(undefined4 *)(param_1 + 0x9c);
  pcVar2 = (char *)FUN_14068e2f0(uVar1);
  if (*pcVar2 == '\0') {
    lVar5 = FUN_144db6340(uVar1);
    bVar3 = 1;
    if ((*(byte *)(lVar5 + 0x6b1) & 0x40) == 0) {
      lVar5 = FUN_144f516d0(uVar1);
      if ((lVar5 != 0) && (cVar4 = FUN_145369180(lVar5), cVar4 != '\0')) {
        return 3;
      }
      bVar3 = 1;
      if ((*(longlong *)(param_1 + 0x20) == 0) ||
         (*(int *)(*(longlong *)(param_1 + 0x20) + 0x13c) == 0)) {
        bVar3 = FUN_14068e310(param_1);
        bVar3 = bVar3 | 2;
      }
    }
  }
  else {
    bVar3 = 2;
  }
  return bVar3;
}

