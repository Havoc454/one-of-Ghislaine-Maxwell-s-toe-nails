/* 144878f20 | Ghidra decompilation */

void FUN_144878f20(int param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = (longlong)param_1;
  lVar1 = FUN_144da31b0(lVar2 * 8 + 0x14a9f3630);
  if (lVar1 != 0) {
    FUN_1409519a0(lVar1,1,0x7585d45d);
  }
  lVar1 = *(longlong *)(lVar2 * 8 + 0x14a9f3600);
  if (lVar1 != 0) {
    FUN_1420cdfb0(lVar1,0xffffffff);
    *(undefined8 *)(lVar2 * 8 + 0x14a9f3600) = 0;
  }
  return;
}

