/* 140e9def0 | Ghidra decompilation */

undefined8 * FUN_140e9def0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x100000000;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  param_2[3] = 0x20;
  InitObject_VTable_146537430_140e9e010(param_2 + 0x24);
  InitObject_VTable_146537430_140e9e010(param_2 + 0x3c);
  InitObject_VTable_146537430_140e9e010(param_2 + 0x54);
  InitObject_VTable_146537430_140e9e010(param_2 + 0x6c);
  InitObject_VTable_146537430_140e9e010(param_2 + 0x84);
  InitObject_VTable_146537430_140e9e010(param_2 + 0x9c);
  InitObject_VTable_146537430_140e9e010(param_2 + 0xb4);
  InitObject_VTable_146537430_140e9e010(param_2 + 0xcc);
  InitObject_VTable_146537430_140e9e010(param_2 + 0xe4);
  InitObject_VTable_146537430_140e9e010(param_2 + 0xfc);
  InitObject_VTable_146537430_140e9e010(param_2 + 0x114);
  InitObject_VTable_146537430_140e9e010(param_2 + 300);
  InitObject_VTable_146537430_140e9e010(param_2 + 0x144);
  InitObject_VTable_146537430_140e9e010(param_2 + 0x15c);
  InitObject_VTable_146537430_140e9e010(param_2 + 0x174);
  InitObject_VTable_146537430_140e9e010(param_2 + 0x18c);
  *(undefined4 *)(param_2 + 0x1a4) = 0;
  param_2[0x1a6] = 0;
  *(undefined4 *)(param_2 + 0x1a7) = 0;
  return param_2;
}

