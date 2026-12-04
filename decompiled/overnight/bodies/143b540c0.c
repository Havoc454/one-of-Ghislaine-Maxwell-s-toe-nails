/* 143b540c0 | Ghidra decompilation */

undefined8 * FUN_143b540c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  longlong lVar1;
  byte abStack_38 [35];
  undefined1 auStack_15 [5];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar1 = 0;
  HashNameForRegistry(0,"Ped Population");
  abStack_38[0x10] = 1;
  abStack_38[0x11] = 1;
  abStack_38[0] = 0xa6;
  abStack_38[1] = 0x9b;
  abStack_38[2] = 0x9f;
  abStack_38[3] = 0x90;
  abStack_38[4] = 0x99;
  abStack_38[5] = 0x9f;
  abStack_38[6] = 0x91;
  abStack_38[7] = 0x9d;
  abStack_38[8] = 0xd9;
  abStack_38[9] = 0xb7;
  abStack_38[10] = 0x9a;
  abStack_38[0xb] = 0x92;
  abStack_38[0xc] = 0x9c;
  abStack_38[0xd] = 0x99;
  abStack_38[0xe] = 0x9a;
  abStack_38[0xf] = 0x72;
  do {
    abStack_38[lVar1 + 0x12] = (char)lVar1 - 0xfU ^ abStack_38[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x11);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xecdf7966;
  RegisterObjectInNamedGroup(param_2,abStack_38 + 0x12,1);
  if (abStack_38[0x11] == '\x01') {
    lVar1 = -0x11;
    do {
      auStack_15[lVar1] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_14652cc80;
  *(undefined4 *)(param_2 + 5) = 0;
  return param_2;
}

