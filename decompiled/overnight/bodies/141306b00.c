/* 141306b00 | Ghidra decompilation */

bool FUN_141306b00(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uStack_228;
  undefined1 *puStack_220;
  undefined1 auStack_218 [512];
  
  uStack_228 = 0x40;
  puStack_220 = auStack_218;
  FUN_144ec9ae0(0x149e48768,param_1,&uStack_228,
                CONCAT71((int7)((ulonglong)param_3 >> 8),1) & 0xffffffff);
  iVar1 = uStack_228._4_4_;
  uStack_228 = uStack_228 & 0xffffffff;
  if ((auStack_218 != puStack_220) && (puStack_220 != (undefined1 *)0x0)) {
    FreeGameMemory();
  }
  return iVar1 != 0;
}

