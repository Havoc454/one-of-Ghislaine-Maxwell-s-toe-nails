/* 143af8c30 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x0001412b3cf0) */
/* WARNING: Removing unreachable block (ram,0x0001412b3cf5) */
/* WARNING: Removing unreachable block (ram,0x0001412b3e20) */
/* WARNING: Removing unreachable block (ram,0x0001412b3e24) */
/* WARNING: Removing unreachable block (ram,0x0001412b3e36) */
/* WARNING: Removing unreachable block (ram,0x0001412b3e50) */
/* WARNING: Removing unreachable block (ram,0x0001412b3e62) */
/* WARNING: Removing unreachable block (ram,0x0001412b3e70) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143af8c30(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  lVar1 = *param_1;
  if (lVar1 == 0) {
    return;
  }
  lVar2 = FUN_1412b3d10(*(undefined4 *)(lVar1 + 0x9c));
  if (lVar2 == 0) {
    FUN_14052a0c0(_DAT_14ab56e30,lVar1,*(undefined2 *)(lVar1 + 0xc0),0x3b,1);
    lVar2 = FUN_1412b3d10(*(undefined4 *)(lVar1 + 0x9c));
    if (lVar2 == 0) {
      return;
    }
  }
  uVar3 = *(ulonglong *)(lVar2 + 8) & 0xfffffffffffffff0;
  if (uVar3 != 0) {
    if (*(char *)(uVar3 + 0x30) == '\x04') {
      FUN_1420b1e20(uVar3);
    }
    if (((*(uint *)(lVar2 + 0x10) >> 5 & 1) == 0) &&
       (*(uint *)(lVar2 + 0x10) = *(uint *)(lVar2 + 0x10) | 0x20,
       *(longlong *)(lVar2 + 0x28) != 0 || *(longlong *)(lVar2 + 0x18) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0001412b3e1d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar2 + 0x30))(lVar2 + 0x18);
      return;
    }
  }
  return;
}

