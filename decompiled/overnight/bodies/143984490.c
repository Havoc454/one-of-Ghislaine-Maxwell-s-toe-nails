/* 143984490 | Ghidra decompilation */

undefined8 * FUN_143984490(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  char cVar2;
  longlong lVar3;
  char acStack_48 [47];
  undefined1 auStack_19 [9];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar3 = 0;
  HashNameForRegistry(0,"Game Logic");
  acStack_48[0] = -0x50;
  acStack_48[1] = -0x3a;
  acStack_48[2] = -0x3a;
  acStack_48[3] = -0x7d;
  acStack_48[4] = -0x59;
  acStack_48[5] = -0x2c;
  acStack_48[6] = -0x2d;
  acStack_48[7] = -0x29;
  acStack_48[8] = -0x29;
  acStack_48[9] = -0x29;
  acStack_48[10] = -0x31;
  acStack_48[0xb] = -0x27;
  acStack_48[0xc] = -0x20;
  acStack_48[0xd] = -0x73;
  acStack_48[0xe] = -0x3e;
  acStack_48[0xf] = 0xe4;
  acStack_48[0x10] = -0x22;
  acStack_48[0x11] = -0x2e;
  acStack_48[0x12] = -0x2c;
  acStack_48[0x13] = -0x21;
  acStack_48[0x14] = -0x27;
  acStack_48[0x15] = -0x18;
  acStack_48[0x16] = 'v';
  cVar1 = -0x60;
  acStack_48[0x17] = '\x01';
  do {
    cVar2 = acStack_48[lVar3] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_48[lVar3 + 0x18] = cVar2;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x17);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x9f965232;
  RegisterObjectInNamedGroup(param_2,acStack_48 + 0x18,1);
  if (acStack_48[0x17] == '\x01') {
    lVar3 = -0x17;
    do {
      auStack_19[lVar3] = 0;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0);
  }
  *param_2 = &UNK_1463338a0;
  param_2[0xb] = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined1 *)(param_2 + 10) = 1;
  param_2[0xe] = 0;
  *(undefined4 *)(param_2 + 0xf) = 0;
  *(undefined1 *)(param_2 + 0xd) = 1;
  return param_2;
}

