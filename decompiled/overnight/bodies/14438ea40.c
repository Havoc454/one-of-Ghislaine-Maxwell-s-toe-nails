/* 14438ea40 | Ghidra decompilation */

longlong FUN_14438ea40(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  uVar1 = *param_1;
  lVar2 = FUN_144e96700(0x149aafab8);
  if (lVar2 == 0) {
    uVar3 = FUN_144fc99c0(0,0);
    lVar2 = FUN_144fac3c0(uVar3,0x100,0x10);
  }
  InitObject_VTable_1465e68c0_1401b49e0(lVar2,param_2);
  FUN_145078050(uVar1,lVar2);
  return lVar2;
}

