/* 142f1e180 | Ghidra decompilation */

undefined8 * FUN_142f1e180(undefined8 param_1,undefined8 *param_2)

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
  cVar1 = 'j';
  acStack_38[0] = -0x26;
  acStack_38[1] = '\0';
  acStack_38[2] = '\v';
  acStack_38[3] = '\t';
  acStack_38[4] = -5;
  acStack_38[5] = '\x0f';
  acStack_38[6] = -1;
  acStack_38[7] = '\x05';
  acStack_38[8] = -0x42;
  acStack_38[9] = -0xd;
  acStack_38[10] = '\x15';
  acStack_38[0xb] = '\x0f';
  acStack_38[0xc] = '\v';
  acStack_38[0xd] = '\x11';
  acStack_38[0xe] = '\v';
  acStack_38[0xf] = -0x5b;
  acStack_38[0x10] = '\x01';
  do {
    cVar2 = acStack_38[lVar3] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar3 + 0x11] = cVar2;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x10);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x62c2a24f;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x11,1);
  if (acStack_38[0x10] == '\x01') {
    lVar3 = 0;
    do {
      acStack_38[lVar3 + 0x11] = '\0';
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0x10);
  }
  *param_2 = &UNK_1463984a0;
  return param_2;
}

