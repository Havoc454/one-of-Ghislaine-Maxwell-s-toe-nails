/* 14036e850 | Ghidra decompilation */

void FUN_14036e850(longlong *param_1,longlong param_2)

{
  char cVar1;
  undefined8 uVar2;
  
  if (param_2 != 0) {
    uVar2 = FUN_144e6ea40(*(undefined4 *)(*param_1 + 0x9c));
    uVar2 = AddressAt_40_144e6e9f0(uVar2);
    cVar1 = FUN_1401ff310(uVar2,0x10ad5e2a);
    if (cVar1 != '\0') {
      FUN_1402648b0(uVar2,0x10ad5e2a);
    }
    FUN_145033f10(param_2);
  }
  return;
}

