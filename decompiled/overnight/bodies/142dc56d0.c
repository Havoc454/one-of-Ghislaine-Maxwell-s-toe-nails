/* 142dc56d0 | Ghidra decompilation */

void FUN_142dc56d0(longlong param_1)

{
  ushort uVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = *(longlong *)(param_1 + 0x1488);
  uVar1 = *(ushort *)(param_1 + 0x1490);
  if (uVar1 != 0) {
    lVar3 = 0;
    do {
      FUN_142562210(*(undefined8 *)(lVar2 + lVar3));
      lVar3 = lVar3 + 8;
    } while ((ulonglong)uVar1 * 8 != lVar3);
  }
  return;
}

