/* 140888bf0 | Ghidra decompilation */

void FUN_140888bf0(longlong param_1,longlong param_2)

{
  uint *puVar1;
  longlong lVar2;
  byte bVar3;
  ulonglong uVar4;
  
  lVar2 = *(longlong *)(param_2 + 0x18);
  uVar4 = (param_1 - lVar2) / (longlong)(ulonglong)*(uint *)(param_2 + 8);
  bVar3 = (byte)uVar4 & 0x1f;
  puVar1 = (uint *)(*(longlong *)(param_2 + 0x20) + (uVar4 >> 5 & 0x7ffffff) * 4);
  *puVar1 = *puVar1 & (-2 << bVar3 | 0xfffffffeU >> 0x20 - bVar3);
                    /* WARNING: Could not recover jumptable at 0x000145f40580. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  memset((ulonglong)(uint)(*(int *)(param_2 + 8) * (int)uVar4) + lVar2,0);
  return;
}

