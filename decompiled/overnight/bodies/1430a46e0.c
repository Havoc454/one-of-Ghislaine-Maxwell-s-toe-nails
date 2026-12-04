/* 1430a46e0 | Ghidra decompilation */

void FUN_1430a46e0(longlong param_1,longlong param_2,undefined8 param_3)

{
  char cVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined4 uStack_14;
  
  if (*(char *)(param_1 + 0x434) != '\x01') {
    return;
  }
  if ((*(char *)(param_1 + 0x42d) == '\x01') && (*(longlong *)(param_1 + 0x290) != 0)) {
    uVar3 = CONCAT71((int7)((ulonglong)param_3 >> 8),
                     *(undefined1 *)(*(longlong *)(param_1 + 0x290) + 0x17f));
  }
  else {
    uVar3 = 0;
  }
  lVar2 = *(longlong *)(param_1 + 0x10);
  uStack_14 = 0;
  cVar1 = FUN_140cd90f0(*(undefined8 *)(param_2 + 8));
  if (cVar1 != '\0') {
    lVar2 = FUN_144e6ea40(*(undefined4 *)(lVar2 + 0x9c));
    if (lVar2 != 0) {
      FUN_140cd9140(lVar2,&uStack_14,0,uVar3 & 0xffffffff);
    }
  }
  return;
}

