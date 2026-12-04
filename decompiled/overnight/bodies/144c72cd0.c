/* 144c72cd0 | Ghidra decompilation */

undefined8 FUN_144c72cd0(longlong param_1,undefined4 param_2,longlong *param_3)

{
  uint uVar1;
  longlong lVar2;
  
  if (param_3[2] != param_1) {
    lVar2 = *param_3;
    uVar1 = *(uint *)(lVar2 + 4);
    *(uint *)(lVar2 + 4) = uVar1 + 1;
    *(undefined4 *)(lVar2 + 8 + (ulonglong)uVar1 * 8) = param_2;
    *(undefined4 *)(lVar2 + 0xc + (ulonglong)uVar1 * 8) = 0;
  }
  return 1;
}

