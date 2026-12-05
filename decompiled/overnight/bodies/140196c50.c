/* 140196c50 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140196c50(undefined8 param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  
  lVar4 = *(longlong *)(_DAT_149fe6500 + 0x198);
  uVar3 = *(uint *)(lVar4 + 0xa4);
  if (param_2 < uVar3) {
    while( true ) {
      LOCK();
      puVar1 = (uint *)(lVar4 + 0x1b0);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + 1;
      UNLOCK();
      if (uVar3 <= uVar2) break;
      FUN_144e72e10(*(undefined8 *)(*(longlong *)(lVar4 + 0xa8) + (ulonglong)uVar2 * 8));
    }
  }
  return;
}

