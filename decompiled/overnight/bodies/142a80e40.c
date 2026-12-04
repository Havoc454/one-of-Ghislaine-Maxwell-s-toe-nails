/* 142a80e40 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x0001413cbc2c) */

void FUN_142a80e40(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  
  lVar1 = *(longlong *)(param_2 + 0x1328);
  if (lVar1 == 0) {
    return;
  }
  FUN_1413cbc80(lVar1,0x40,CONCAT71((int7)((ulonglong)param_2 >> 8),1) & 0xffffffff);
  auVar2 = vcmpps_avx(ZEXT416(*(uint *)(lVar1 + 0xa0)),ZEXT816(0),4);
  auVar3 = vcmpps_avx(ZEXT416(*(uint *)(lVar1 + 0xa4)),ZEXT816(0),4);
  if (((auVar2[0] | auVar3[0]) & 1) == 0) {
    *(uint *)(lVar1 + 0xcc) = *(uint *)(lVar1 + 0xcc) & 0xffffff7f;
    return;
  }
  *(uint *)(lVar1 + 0xcc) = *(uint *)(lVar1 + 0xcc) | 0x80;
  return;
}

