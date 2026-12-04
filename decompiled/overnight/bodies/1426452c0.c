/* 1426452c0 | Ghidra decompilation */

undefined8 *
FUN_1426452c0(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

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
  cVar2 = -0x68;
  lVar1 = -0xf;
  acStack_19[0] = '\x01';
  do {
    cVar3 = acStack_19[lVar1] + cVar2;
    cVar2 = cVar2 + -1;
    acStack_19[lVar1 + 0x10] = cVar3;
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xbaf7d1a1;
  RegisterObjectInNamedGroup(param_2,acStack_19 + 1,1,param_4,0xdcd2d9d0e0d8b5,0x76e8dfe6d3c590);
  if (acStack_19[0] == '\x01') {
    lVar1 = -0xf;
    do {
      acStack_19[lVar1 + 0x10] = '\0';
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_14640b940;
  FUN_145a195d0(param_2 + 2);
  FUN_145a19570((longlong)param_2 + 0x15c);
  FUN_145a19570(param_2 + 0x3b);
  FUN_145a19570((longlong)param_2 + 0x254);
  FUN_145a19570(param_2 + 0x5a);
  return param_2;
}

