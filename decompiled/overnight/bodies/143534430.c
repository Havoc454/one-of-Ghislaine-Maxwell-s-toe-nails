/* 143534430 | Ghidra decompilation */

undefined8 * FUN_143534430(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  longlong lVar2;
  char cVar3;
  char acStack_48 [49];
  undefined1 auStack_17 [15];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar2 = 0;
  acStack_48[0x10] = '\b';
  acStack_48[0x11] = '\x02';
  acStack_48[0x12] = -10;
  acStack_48[0x13] = -8;
  acStack_48[0x14] = '\x03';
  acStack_48[0x15] = -3;
  acStack_48[0x16] = '\f';
  acStack_48[0x17] = -0x66;
  cVar1 = '}';
  acStack_48[0] = -0x2d;
  acStack_48[1] = -0x1b;
  acStack_48[2] = -7;
  acStack_48[3] = -0x12;
  acStack_48[4] = -0x59;
  acStack_48[5] = -0x32;
  acStack_48[6] = -8;
  acStack_48[7] = -10;
  acStack_48[8] = -9;
  acStack_48[9] = -5;
  acStack_48[10] = '\x04';
  acStack_48[0xb] = -9;
  acStack_48[0xc] = -3;
  acStack_48[0xd] = -9;
  acStack_48[0xe] = -0x4f;
  acStack_48[0xf] = -0x1a;
  acStack_48[0x18] = '\x01';
  do {
    cVar3 = acStack_48[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_48[lVar2 + 0x19] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x18);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xa9f6d24f;
  RegisterObjectInNamedGroup(param_2,acStack_48 + 0x19,0xffffffff);
  if (acStack_48[0x18] == '\x01') {
    lVar2 = -0x18;
    do {
      auStack_17[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_14640da30;
  return param_2;
}

