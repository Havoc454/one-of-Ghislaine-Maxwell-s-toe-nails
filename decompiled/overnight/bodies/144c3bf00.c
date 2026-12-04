/* 144c3bf00 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000140ba2f59) */
/* WARNING: Removing unreachable block (ram,0x000140ba2f6d) */
/* WARNING: Removing unreachable block (ram,0x000140ba2f77) */
/* WARNING: Removing unreachable block (ram,0x000140ba2fc0) */
/* WARNING: Removing unreachable block (ram,0x000140ba2f95) */
/* WARNING: Removing unreachable block (ram,0x000140054d50) */
/* WARNING: Removing unreachable block (ram,0x000140054d84) */
/* WARNING: Removing unreachable block (ram,0x000140054d8d) */
/* WARNING: Removing unreachable block (ram,0x000140054d9f) */
/* WARNING: Removing unreachable block (ram,0x000140054da8) */
/* WARNING: Removing unreachable block (ram,0x000140054daa) */
/* WARNING: Removing unreachable block (ram,0x000140054dae) */
/* WARNING: Removing unreachable block (ram,0x000140054db5) */
/* WARNING: Removing unreachable block (ram,0x000140054dbc) */
/* WARNING: Removing unreachable block (ram,0x000140054dc4) */
/* WARNING: Removing unreachable block (ram,0x000140054dd1) */
/* WARNING: Removing unreachable block (ram,0x000140054dd9) */

ulonglong FUN_144c3bf00(longlong *param_1)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  lVar1 = *param_1;
  uVar2 = *(uint *)(lVar1 + 0x34);
  lVar3 = FUN_144eaa5a0(*(undefined4 *)(lVar1 + 0x9c));
  uVar4 = FUN_140b19cc0(lVar1,3,0,0);
  if ((((uVar2 & 1) == 0) && (lVar3 != 0)) &&
     (uVar2 = *(uint *)(lVar1 + 0x34) & 1, uVar4 = (ulonglong)uVar2, uVar2 != 0)) {
    uVar4 = (ulonglong)bRam0000000149977321;
  }
  return uVar4;
}

