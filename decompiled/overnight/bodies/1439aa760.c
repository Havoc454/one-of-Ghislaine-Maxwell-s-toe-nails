/* 1439aa760 | Ghidra decompilation */

void FUN_1439aa760(longlong *param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  
  if (*param_1 != 0) {
    uVar1 = *(undefined4 *)(*param_1 + 0x9c);
    lVar2 = FUN_144ef6280(uVar1);
    if ((lVar2 != 0) &&
       (((*(byte *)(lVar2 + 0x26) & 2) != 0 || ((*(byte *)(lVar2 + 0xb2) & 2) != 0)))) {
      lVar2 = FUN_144da10f0(uVar1);
      lVar2 = JumpTo_144f3ea40_144eb7510(*(undefined8 *)(lVar2 + 0x650),0x10);
      if (lVar2 != 0) {
        *(undefined1 *)(lVar2 + 0x510) = 1;
      }
    }
  }
  return;
}

