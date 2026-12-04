/* 142f1df20 | Ghidra decompilation */

undefined8 * FUN_142f1df20(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  char cVar2;
  longlong lVar3;
  char acStack_38 [40];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar3 = 0;
  HashNameForRegistry(0,"Game Logic");
  cVar1 = 'Z';
  acStack_38[0] = -0x16;
  acStack_38[1] = '\x10';
  acStack_38[2] = '\x1b';
  acStack_38[3] = '\x19';
  acStack_38[4] = '\v';
  acStack_38[5] = '\x1f';
  acStack_38[6] = '\x0f';
  acStack_38[7] = '\x15';
  acStack_38[8] = -0x32;
  acStack_38[9] = '\x03';
  acStack_38[10] = '%';
  acStack_38[0xb] = '\x1f';
  acStack_38[0xc] = '\x1b';
  acStack_38[0xd] = '!';
  acStack_38[0xe] = '\x1b';
  acStack_38[0xf] = -0x4b;
  acStack_38[0x10] = '\x01';
  do {
    cVar2 = acStack_38[lVar3] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar3 + 0x11] = cVar2;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x10);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x8aa1e6c7;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x11,1);
  if (acStack_38[0x10] == '\x01') {
    lVar3 = 0;
    do {
      acStack_38[lVar3 + 0x11] = '\0';
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0x10);
  }
  *param_2 = &UNK_1463984e0;
  param_2[3] = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  param_2[5] = 0;
  *(undefined4 *)(param_2 + 6) = 0;
  param_2[7] = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  param_2[9] = 0;
  *(undefined4 *)(param_2 + 10) = 0;
  param_2[0xb] = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  param_2[0xd] = 0;
  *(undefined4 *)(param_2 + 0xe) = 0;
  param_2[0xf] = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  param_2[0x11] = 0;
  *(undefined4 *)(param_2 + 0x12) = 0;
  param_2[0x13] = 0;
  *(undefined4 *)(param_2 + 0x14) = 0;
  return param_2;
}

