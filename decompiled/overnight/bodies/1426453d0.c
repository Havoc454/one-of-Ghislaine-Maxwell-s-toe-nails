/* 1426453d0 | Ghidra decompilation */

undefined8 *
FUN_1426453d0(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 *in_RAX;
  char cVar2;
  char cVar3;
  char acStackY_a8 [128];
  char acStack_19 [16];
  char cStack_9;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  cVar2 = '\x18';
  lVar1 = -0xf;
  acStack_19[0] = '\x01';
  do {
    cVar3 = acStack_19[lVar1] + cVar2;
    cVar2 = cVar2 + -1;
    acStack_19[lVar1 + 0x10] = cVar3;
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x76fee127;
  RegisterObjectInNamedGroup(param_2,acStack_19 + 1,1,param_4,0x5c525950605835,0xf6685f66534510);
  if (acStack_19[0] == '\x01') {
    lVar1 = -0xf;
    do {
      acStack_19[lVar1 + 0x10] = '\0';
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_1466d73e0;
  param_2[0x2ad] = 0;
  param_2[0x2ae] = 0;
  return param_2;
}

