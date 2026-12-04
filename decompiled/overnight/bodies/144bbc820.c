/* 144bbc820 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144bbc820(void)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = uRam000000014ab5cdd8;
  uVar3 = uRam000000014ab5cdd0;
  uVar2 = uRam000000014ab5cdc8;
  lVar1 = _DAT_14a9b3db8;
  *(undefined8 *)(_DAT_14a9b3db8 + 0x88) = uRam000000014ab5cdc0;
  *(undefined8 *)(lVar1 + 0x90) = uVar2;
  *(undefined8 *)(lVar1 + 0x98) = uVar3;
  *(undefined8 *)(lVar1 + 0xa0) = uVar4;
  return;
}

