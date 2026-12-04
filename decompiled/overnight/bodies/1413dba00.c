/* 1413dba00 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x0001413341d8) */
/* WARNING: Removing unreachable block (ram,0x0001413dba3d) */
/* WARNING: Removing unreachable block (ram,0x000141334268) */
/* WARNING: Removing unreachable block (ram,0x0001413341df) */
/* WARNING: Removing unreachable block (ram,0x00014133426d) */
/* WARNING: Removing unreachable block (ram,0x00014133427e) */
/* WARNING: Removing unreachable block (ram,0x000141334288) */
/* WARNING: Removing unreachable block (ram,0x0001413342a5) */
/* WARNING: Removing unreachable block (ram,0x000141334299) */
/* WARNING: Removing unreachable block (ram,0x0001413342a1) */
/* WARNING: Removing unreachable block (ram,0x0001413342a7) */
/* WARNING: Removing unreachable block (ram,0x000141334230) */
/* WARNING: Removing unreachable block (ram,0x00014133424b) */
/* WARNING: Removing unreachable block (ram,0x0001413342d9) */
/* WARNING: Removing unreachable block (ram,0x0001413342f2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1413dba00(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_144dd1230(*(undefined4 *)(*param_1 + 0x9c));
  if ((lVar1 == 0) || ((*(byte *)(lVar1 + 0x10) & 1) == 1)) {
    return;
  }
  if ((*(byte *)(lVar1 + 0x10) & 1) == 1) {
    *(byte *)(lVar1 + 0x10) = *(byte *)(lVar1 + 0x10) & 0xfe | 1;
  }
  else {
    *(undefined4 *)(lVar1 + 0x108) = _DAT_14abbef40;
    FUN_141334300(*(undefined8 *)(lVar1 + 8));
    *(byte *)(lVar1 + 0x10) = *(byte *)(lVar1 + 0x10) & 0xfe | 1;
  }
  return;
}

