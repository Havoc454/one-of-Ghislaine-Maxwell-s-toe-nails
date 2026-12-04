/* 144690740 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x00014205ce3f) */
/* WARNING: Removing unreachable block (ram,0x00014205ce47) */
/* WARNING: Removing unreachable block (ram,0x00014205ce52) */

void FUN_144690740(longlong *param_1)

{
  longlong lVar1;
  undefined4 uStack_14;
  
  lVar1 = *param_1;
  if (-1 < (char)*(undefined4 *)(lVar1 + 0x58)) {
    uStack_14 = 0;
    FUN_141aba480(lVar1,0x3f800000,0,&uStack_14,0,1);
    *(uint *)(lVar1 + 0x58) = *(uint *)(lVar1 + 0x58) & 0xffffff7f | 0x80;
  }
  return;
}

