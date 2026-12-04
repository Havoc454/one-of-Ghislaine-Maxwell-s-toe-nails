/* 142d761f0 | Ghidra decompilation */

void FUN_142d761f0(longlong *param_1,undefined8 param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = *param_1;
  if (lVar2 == 0) {
    return;
  }
  FUN_140adfee0();
  uVar1 = *(undefined4 *)((*(ulonglong *)(lVar2 + 8) & 0xfffffffffffffff0) + 0x9c);
  lVar2 = FUN_144e59150(uVar1);
  if (((*(byte *)(lVar2 + 0x2b) & 2) != 0 && (*(byte *)(lVar2 + 0x2b) & 1) == 0) &&
     (lVar2 = FUN_144f99da0(uVar1), lVar2 != 0)) {
    do {
      if ((*(char *)(lVar2 + 0x30) == '\x04') &&
         (lVar3 = FUN_1405e5f00(*(undefined4 *)(lVar2 + 0x9c)), lVar3 != 0)) {
        FUN_1403801f0(lVar3,CONCAT71((int7)((ulonglong)param_2 >> 8),0xff) & 0xffffffff);
      }
      lVar2 = FUN_144f99dc0(*(undefined4 *)(lVar2 + 0x9c));
    } while (lVar2 != 0);
  }
  return;
}

