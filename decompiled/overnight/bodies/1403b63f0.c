/* 1403b63f0 | Ghidra decompilation */

void FUN_1403b63f0(longlong param_1,longlong param_2)

{
  char cVar1;
  longlong lVar2;
  undefined4 uStack_14;
  
  lVar2 = *(longlong *)(param_1 + 0x10);
  if (lVar2 == 0) {
    return;
  }
  uStack_14 = 0;
  cVar1 = FUN_1403b4ef0(*(undefined8 *)(param_2 + 8));
  if (cVar1 != '\0') {
    lVar2 = FUN_144e6ea40(*(undefined4 *)(lVar2 + 0x9c));
    if (lVar2 != 0) {
      FUN_1403b5b40(lVar2,&uStack_14,0,0);
    }
  }
  return;
}

