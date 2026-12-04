/* 1446331d0 | Ghidra decompilation */

undefined8 * FUN_1446331d0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  longlong lVar1;
  byte abStack_38 [40];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar1 = 0;
  HashNameForRegistry(0,"Game Logic");
  abStack_38[0] = 0x54;
  abStack_38[1] = 0x77;
  abStack_38[2] = 0x74;
  abStack_38[3] = 0x78;
  abStack_38[4] = 0x7a;
  abStack_38[5] = 0x68;
  abStack_38[6] = 0x4e;
  abStack_38[7] = 0x77;
  abStack_38[8] = 0x6b;
  abStack_38[9] = 0x55;
  abStack_38[10] = 0x40;
  abStack_38[0xb] = 0x56;
  abStack_38[0xc] = 0x4a;
  abStack_38[0xd] = 0x4b;
  abStack_38[0xe] = 0x4b;
  abStack_38[0xf] = 0x26;
  abStack_38[0x10] = '\x01';
  do {
    abStack_38[lVar1 + 0x11] = (char)lVar1 + 0x17U ^ abStack_38[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x10);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x5af57dba;
  RegisterObjectInNamedGroup(param_2,abStack_38 + 0x11,1);
  if (abStack_38[0x10] == '\x01') {
    lVar1 = 0;
    do {
      abStack_38[lVar1 + 0x11] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0x10);
  }
  *param_2 = &UNK_146661360;
  return param_2;
}

