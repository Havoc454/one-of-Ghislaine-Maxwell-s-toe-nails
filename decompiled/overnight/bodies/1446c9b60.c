/* 1446c9b60 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x00014193a307) */
/* WARNING: Removing unreachable block (ram,0x00014193a314) */
/* WARNING: Removing unreachable block (ram,0x00014193a327) */
/* WARNING: Removing unreachable block (ram,0x00014193a337) */
/* WARNING: Removing unreachable block (ram,0x00014193a33e) */
/* WARNING: Removing unreachable block (ram,0x00014193a515) */
/* WARNING: Removing unreachable block (ram,0x00014193a419) */
/* WARNING: Removing unreachable block (ram,0x00014193a51c) */

void FUN_1446c9b60(longlong *param_1)

{
  longlong lVar1;
  byte bVar2;
  longlong lVar3;
  longlong lVar4;
  longlong alStack_80 [3];
  longlong *plStack_68;
  code *pcStack_60;
  code *pcStack_58;
  code *pcStack_50;
  
  lVar1 = *param_1;
  *(undefined2 *)(lVar1 + 0x90c) = 0;
  bVar2 = *(byte *)(lVar1 + 0x7e8);
  if ((bVar2 & 1) != 0 && *(longlong *)(*(longlong *)(lVar1 + 0x7e0) + 0x38) != 0) {
    FUN_143808e60(lVar1 + 0x7a0);
    bVar2 = *(byte *)(lVar1 + 0x7e8);
    if ((bVar2 & 2) != 0) {
      plStack_68 = alStack_80;
      pcStack_60 = FUN_143809280;
      pcStack_58 = FUN_1401167b0;
      pcStack_50 = NoOp_140004380;
      alStack_80[0] = lVar1 + 0x7a0;
      FUN_1402e5b80(6);
      lVar4 = *(longlong *)(*(longlong *)(lVar1 + 0x7e0) + 0x38);
      if (((lVar4 != 0) && (*(int *)(lVar4 + 0x10) != 0)) &&
         (lVar3 = FUN_144da0df0(*(undefined4 *)(*(longlong *)(lVar1 + 0x7e0) + 0x9c)),
         (*(byte *)(lVar3 + 0x28) & 4) == 0)) {
        FUN_1453f8770(lVar4,0x14ab440c8);
      }
      bVar2 = *(byte *)(lVar1 + 0x7e8) & 0xfd;
    }
  }
  *(byte *)(lVar1 + 0x7e8) = bVar2 & 0x7e;
  lVar4 = FUN_144ec2d10(*(undefined4 *)(*(longlong *)(lVar1 + 0x7e0) + 0x9c));
  if (lVar4 != 0) {
    FUN_145415720(lVar4,0);
  }
  *(undefined1 (*) [16])(lVar1 + 0x7c0) = ZEXT816(0);
  return;
}

