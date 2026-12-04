/* 1403dbb00 | Ghidra decompilation */

undefined8 thunk_FUN_1403dbb10(longlong param_1)

{
  char cVar1;
  byte bVar2;
  undefined8 uVar3;
  
  cVar1 = FUN_14524cfb0(*(undefined8 *)(param_1 + 0x20));
  if (cVar1 == '\0') {
    uVar3 = AddressAt_10_144e3bfa0(param_1);
    bVar2 = FUN_144e8f490(uVar3,uRam00000001499aa02c);
    bVar2 = bVar2 ^ 1;
  }
  else {
    bVar2 = 0;
  }
  if (((bVar2 == 0) && (*(char *)(param_1 + 0x30) == '\x04')) &&
     (cVar1 = FUN_1403dbb70(uRam00000001499aad30,param_1), cVar1 != '\0')) {
    return 3;
  }
  return 1;
}

