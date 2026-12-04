/* 142751ba0 | Ghidra decompilation */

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

ulonglong FUN_142751ba0(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  lVar2 = *param_1;
  uVar1 = *(undefined4 *)(lVar2 + 0x9c);
  uVar3 = *(uint *)(lVar2 + 0x34);
  lVar4 = FUN_144eaa5a0(uVar1);
  uVar5 = FUN_144dd11b0(uVar1);
  uVar5 = uVar5 ^ 1;
  if ((lVar4 == 0 || (char)uVar5 != '\0') || ((*(byte *)(lVar4 + 0x11c9) & 0x20) == 0)) {
    uVar5 = FUN_140b19cc0(lVar2,0x13,CONCAT71((int7)((ulonglong)param_3 >> 8),1) & 0xffffffff,0);
  }
  if ((((uVar3 & 1) == 0) && (lVar4 != 0)) &&
     (uVar3 = *(uint *)(lVar2 + 0x34) & 1, uVar5 = (ulonglong)uVar3, uVar3 != 0)) {
    uVar5 = (ulonglong)bRam0000000149977321;
  }
  return uVar5;
}

