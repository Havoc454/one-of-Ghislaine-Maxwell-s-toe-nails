/* 144351aa0 | Ghidra decompilation */

void FUN_144351aa0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  if (param_2 != 0) {
    lVar2 = 0;
    do {
      *(undefined8 *)(param_2 + 0x10 + lVar2) = 0;
      lVar1 = lVar2 + 0x18;
      *(undefined1 (*) [16])(param_2 + lVar2) = ZEXT816(0);
      lVar2 = lVar1;
    } while (lVar1 != 0x78);
  }
  return;
}

