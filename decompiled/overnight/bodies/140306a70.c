/* 140306a70 | Ghidra decompilation */

void FUN_140306a70(longlong *param_1,longlong param_2)

{
  undefined8 uVar1;
  
  if (param_2 != 0) {
    uVar1 = FUN_144e6ea40(*(undefined4 *)(*param_1 + 0x9c));
    uVar1 = AddressAt_40_144e6e9f0(uVar1);
    FUN_1402648b0(uVar1,0xad432bc2);
    FUN_145033f10(param_2);
  }
  return;
}

