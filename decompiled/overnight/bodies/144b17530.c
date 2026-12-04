/* 144b17530 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000142837d57) */
/* WARNING: Removing unreachable block (ram,0x000142837d61) */
/* WARNING: Removing unreachable block (ram,0x000142837d66) */
/* WARNING: Removing unreachable block (ram,0x000142837d6d) */
/* WARNING: Removing unreachable block (ram,0x000142837d73) */
/* WARNING: Removing unreachable block (ram,0x000142837d78) */
/* WARNING: Removing unreachable block (ram,0x000142837d80) */
/* WARNING: Removing unreachable block (ram,0x000142837dbf) */
/* WARNING: Removing unreachable block (ram,0x000142837eaa) */
/* WARNING: Removing unreachable block (ram,0x000142837f12) */
/* WARNING: Removing unreachable block (ram,0x000142837ec5) */
/* WARNING: Removing unreachable block (ram,0x000142837dcf) */
/* WARNING: Removing unreachable block (ram,0x000142837850) */
/* WARNING: Removing unreachable block (ram,0x000142837885) */
/* WARNING: Removing unreachable block (ram,0x00014283788d) */
/* WARNING: Removing unreachable block (ram,0x000142837895) */
/* WARNING: Removing unreachable block (ram,0x0001428378c8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144b17530(longlong *param_1)

{
  longlong *plVar1;
  ushort uVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong lVar5;
  char cVar6;
  longlong lVar7;
  ulonglong uVar8;
  
  lVar5 = *param_1;
  uVar3 = *(undefined4 *)
           (*_DAT_14abb6918 + 0x9c +
           (ulonglong)((*(uint *)(param_1[1] + 0x510) & 0x1ffff) * (int)_DAT_14abb6918[1]));
  if (*(char *)(lVar5 + 0x181) != '\0') {
    lVar7 = FUN_144d9f7c0(uVar3);
    if ((((lVar7 != 0) && (*(longlong *)(lVar7 + 0x1db8) != 0)) &&
        (cVar6 = FUN_143624d80(uVar3), cVar6 != '\0')) &&
       (uVar2 = *(ushort *)(lVar5 + 0x6e0), (ulonglong)uVar2 != 0)) {
      lVar7 = *(longlong *)(lVar5 + 0x6d8);
      uVar8 = 0;
      do {
        lVar4 = *(longlong *)(lVar7 + uVar8 * 8);
        if ((lVar4 != 0) &&
           (cVar6 = FUN_1436003b0(*(undefined4 *)(lVar4 + 0x9c),0x14), cVar6 != '\0'))
        goto code_r0x000142837e60;
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar2);
    }
    FUN_142d6f080(uVar3);
code_r0x000142837e60:
    plVar1 = (longlong *)(lVar5 + 0x6b0);
    if (*(char *)(lVar5 + 0x6b8) == '\x01') {
      FUN_145302dc0(plVar1,*(undefined8 *)(lVar5 + 0x160));
    }
    else if (*plVar1 != 0) {
      AcquireRecursiveGameLock(0x14abbf350);
      if (*plVar1 != 0) {
        FUN_1452dfd90(*plVar1,plVar1);
      }
      *plVar1 = 0;
      FUN_144d9dab0(0x14abbf350);
    }
  }
  *(undefined1 *)(lVar5 + 0x181) = 0;
  *(undefined1 *)(lVar5 + 0x168) = 0;
  *(undefined1 *)(lVar5 + 0x6b9) = 0;
  if ((*(int *)(lVar5 + 0x6ec) != 0) && (*(int *)(lVar5 + 0x6f0) != 0)) {
    JumpTo_1411e2dd0_1411e2db0();
    *(undefined8 *)(lVar5 + 0x6ec) = 0;
  }
  return;
}

