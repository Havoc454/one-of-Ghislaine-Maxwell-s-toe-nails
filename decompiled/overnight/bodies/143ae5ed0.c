/* 143ae5ed0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000140154348) */
/* WARNING: Removing unreachable block (ram,0x00014015435f) */
/* WARNING: Removing unreachable block (ram,0x000140154479) */
/* WARNING: Removing unreachable block (ram,0x000140154387) */
/* WARNING: Removing unreachable block (ram,0x00014015439f) */
/* WARNING: Removing unreachable block (ram,0x0001401543c7) */
/* WARNING: Removing unreachable block (ram,0x000140154483) */
/* WARNING: Removing unreachable block (ram,0x0001401543e7) */
/* WARNING: Removing unreachable block (ram,0x0001401543ec) */
/* WARNING: Removing unreachable block (ram,0x00014015440b) */
/* WARNING: Removing unreachable block (ram,0x000140154431) */
/* WARNING: Removing unreachable block (ram,0x000140154436) */
/* WARNING: Removing unreachable block (ram,0x00014015445c) */
/* WARNING: Removing unreachable block (ram,0x000140154466) */
/* WARNING: Removing unreachable block (ram,0x000140154474) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143ae5ed0(uint *param_1,undefined8 param_2,ulonglong param_3,ulonglong param_4)

{
  longlong *plVar1;
  char cVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong *plVar7;
  uint uVar8;
  ulonglong uVar9;
  
  uVar8 = *param_1;
  if (uVar8 != 0x1ffff) {
    uVar3 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)(uVar8 & 0x1ffff) * 4);
    param_3 = (ulonglong)uVar3;
    param_4 = (ulonglong)(~uVar3 & *(uint *)(_DAT_14abbe2e8 + 6));
    if (((~uVar3 & *(uint *)(_DAT_14abbe2e8 + 6)) == 0) &&
       (param_3 = (ulonglong)(uVar3 & 0x7fe0000), (uVar3 & 0x7fe0000) == (uVar8 & 0xfffe0000))) {
      plVar7 = (longlong *)
               ((ulonglong)((uVar8 & 0x1ffff) * (int)_DAT_14abbe2e8[1]) + *_DAT_14abbe2e8);
      goto LAB_143ae5f17;
    }
  }
  plVar7 = (longlong *)0x0;
LAB_143ae5f17:
  if ((((plVar7 != (longlong *)0x0) && ((char)plVar7[6] == '\x04')) &&
      (plVar1 = (longlong *)plVar7[0x10], plVar1 != (longlong *)0x0)) &&
     (((plVar1[5] != 0 && ((*(byte *)((longlong)plVar1 + 0x94) & 1) != 0)) &&
      (*(short *)((longlong)plVar7 + 0x92) != -1)))) {
    lVar4 = (**(code **)(*plVar7 + 0x290))(plVar7,0,param_3,param_4);
    lVar5 = (**(code **)(*plVar1 + 0x290))(plVar1);
    if (((lVar4 != 0 && lVar5 != 0) && (*(short *)(lVar4 + 0x6c) != 0)) &&
       (*(short *)(lVar4 + 0x6c) == *(short *)(lVar5 + 0x6c))) {
      uVar6 = AddressAt_10_144e3bfa0(plVar1);
      lVar4 = JumpTo_144e8f440_144e8f430(uVar6,uRam000000014999af8c);
      if (lVar4 == 0) {
        lVar4 = FUN_141490600(plVar1);
      }
      if (lVar4 != 0) {
        FUN_1400b87b0(lVar4,plVar1);
        uVar8 = (uint)*(short *)((longlong)plVar7 + 0x92);
        lVar5 = (**(code **)(*plVar7 + 0xa0))(plVar7);
        if ((((lVar5 != 0) && (lVar5 = FUN_144e258f0(plVar7), lVar5 != 0)) &&
            (cVar2 = FUN_144e34620(*(undefined8 *)(lVar5 + 0x170)), cVar2 != '\0')) &&
           ((uVar8 < *(ushort *)(lVar4 + 0x20) &&
            (uVar9 = (ulonglong)uVar8, *(longlong *)(*(longlong *)(lVar4 + 0x18) + uVar9 * 8) != 0))
           )) {
          if (uVar8 < *(ushort *)(lVar4 + 0x40)) {
            plVar1 = *(longlong **)((ulonglong)*(byte *)(plVar7 + 6) * 8 + 0x14abbe7c0);
            uVar3 = (uint)((ulonglong)((longlong)plVar7 - *plVar1) /
                          (ulonglong)*(uint *)(plVar1 + 1)) & 0x1ffff;
            *(uint *)(*(longlong *)(lVar4 + 0x38) + uVar9 * 4) =
                 (*(byte *)(plVar7 + 6) & 0x1f) << 0x11 | uVar3 |
                 (*(uint *)(plVar1[5] + (ulonglong)uVar3 * 4) & 0x7fe0000) << 5;
          }
          if (uVar8 < *(ushort *)(lVar4 + 0x30)) {
            *(undefined1 *)(*(longlong *)(lVar4 + 0x28) + uVar9) = 1;
          }
        }
        return;
      }
    }
  }
  return;
}

