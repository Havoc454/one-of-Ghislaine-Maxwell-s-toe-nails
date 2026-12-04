/* 1438328d0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000143119e2f) */
/* WARNING: Removing unreachable block (ram,0x000143119e3b) */
/* WARNING: Removing unreachable block (ram,0x000143119e50) */
/* WARNING: Removing unreachable block (ram,0x000143119e60) */
/* WARNING: Removing unreachable block (ram,0x000143119e6f) */
/* WARNING: Removing unreachable block (ram,0x000143119e7b) */
/* WARNING: Removing unreachable block (ram,0x000143119ea0) */
/* WARNING: Removing unreachable block (ram,0x000143119ea5) */
/* WARNING: Removing unreachable block (ram,0x000143119eba) */
/* WARNING: Removing unreachable block (ram,0x000143119ec8) */
/* WARNING: Removing unreachable block (ram,0x000143119f08) */
/* WARNING: Removing unreachable block (ram,0x000143119f0e) */
/* WARNING: Removing unreachable block (ram,0x000143119f1f) */
/* WARNING: Removing unreachable block (ram,0x000143119f23) */
/* WARNING: Removing unreachable block (ram,0x000143119e8e) */
/* WARNING: Removing unreachable block (ram,0x000143119e9b) */

void FUN_1438328d0(int param_1)

{
  uint uVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  undefined8 auStack_80 [4];
  undefined8 *puStack_60;
  code *pcStack_58;
  code *pcStack_50;
  code *pcStack_48;
  
  uVar1 = uRam000000014a4aa234;
  if (param_1 != 8) {
    return;
  }
joined_r0x000143119e1d:
  do {
    do {
      if ((int)uVar1 < 1) {
        if (lRam000000014a922f10 != 0) {
          puStack_60 = auStack_80;
          pcStack_58 = FUN_14311a0b0;
          pcStack_50 = FUN_1401167b0;
          auStack_80[0] = 0;
          pcStack_48 = NoOp_140004380;
          FUN_141d0ec80();
        }
        return;
      }
      uVar6 = uVar1 - 1;
      lVar3 = FUN_144dd0bd0(*(undefined4 *)((ulonglong)uVar6 * 4 + 0x14a4aa238));
      uVar1 = uVar6;
    } while ((((lVar3 == 0) || (lVar4 = FUN_1406ca320(lVar3), lVar4 != lVar3)) ||
             (cVar2 = FUN_144ff8f50(lVar3), cVar2 != '\0')) ||
            ((cVar2 = FUN_14138b9e0(lVar4), cVar2 != '\0' ||
             (cVar2 = FUN_140c60560(uRam00000001499aad30,lVar3), lVar5 = lVar4, cVar2 != '\0'))));
    do {
      if (((*(uint *)(lVar5 + 0xe8) & 0x380000) == 0x180000) ||
         ((*(uint *)(lVar4 + 0xb4) & 0x3e) == 0xe)) goto joined_r0x000143119e1d;
      lVar5 = FUN_144e2a320(*(undefined4 *)(lVar5 + 0x9c));
      lVar5 = *(longlong *)(lVar5 + 0x28);
    } while (lVar5 != 0);
    FUN_14311a040(lVar3);
    uVar1 = uRam000000014a4aa234;
    if ((int)uVar6 < (int)uRam000000014a4aa234) {
      uVar1 = uVar6;
    }
  } while( true );
}

