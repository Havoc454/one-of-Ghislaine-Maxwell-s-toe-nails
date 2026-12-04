/* 142b44020 | Ghidra decompilation */

undefined8 * FUN_142b44020(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1463337e0_142b43b40();
  *param_2 = &UNK_146333800;
  *(undefined4 *)(param_2 + 0x16) = 0;
  FUN_142b440c0(param_2 + 0x17);
  *(undefined4 *)(param_2 + 0x1f) = 0;
  *(undefined1 *)((longlong)param_2 + 0xfc) = 0;
  param_2[0x20] = 0;
  *(undefined4 *)(param_2 + 0x21) = 0;
  FUN_140cf22c0(param_2 + 0x22);
  FUN_140cf22c0(param_2 + 0x23);
  FUN_140cf22c0(param_2 + 0x24);
  FUN_140cf22c0(param_2 + 0x25);
  *(undefined4 *)(param_2 + 0x26) = 0;
  return param_2;
}

