/* 142cfe7c0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_142cfdca0(void)

{
  uint uVar1;
  uint uVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  uint uVar10;
  ulonglong uVar11;
  
  if (uRam0000000147c2dfb4 != 0) {
    uVar11 = 0;
    lVar9 = lRam0000000147c2dfb8;
    uVar6 = uRam0000000147c2dfb4;
    do {
      uVar10 = (uint)uVar11;
      uVar1 = *(uint *)(lVar9 + uVar11 * 8);
      uVar8 = (ulonglong)uVar1 & 0x1ffff;
      if ((uVar8 == 0x1ffff) ||
         (plVar3 = *(longlong **)((ulonglong)(uVar1 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
         plVar3 == (longlong *)0x0)) {
        lVar7 = 0;
      }
      else {
        uVar2 = *(uint *)(plVar3[5] + uVar8 * 4);
        lVar7 = (ulonglong)(uint)((int)plVar3[1] * (int)uVar8) + *plVar3;
        if (uVar1 >> 0x16 != (uVar2 >> 0x11 & 0x3ff) ||
            (uVar2 & *(uint *)(plVar3 + 6)) != *(uint *)(plVar3 + 6)) {
          lVar7 = 0;
        }
      }
      uVar1 = *(uint *)(lVar9 + 4 + uVar11 * 8);
      if (uVar1 == 0x1ffff) {
code_r0x000142cfdd02:
        uVar8 = uVar11;
        if (uVar6 - 1 != uVar10) {
          *(undefined8 *)(lVar9 + uVar11 * 8) = *(undefined8 *)(lVar9 + (ulonglong)(uVar6 - 1) * 8);
          uVar8 = (ulonglong)(uRam0000000147c2dfb4 - 1);
        }
        uVar6 = (uint)uVar8;
        uRam0000000147c2dfb4 = uVar6;
      }
      else {
        uVar2 = *(uint *)(_DAT_149977328[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
        if (((0x1ffff < (uVar1 ^ uVar2)) ||
            ((uVar2 & *(uint *)(_DAT_149977328 + 6)) != *(uint *)(_DAT_149977328 + 6))) ||
           (lVar4 = *_DAT_149977328, lVar7 == 0 || lVar4 == 0)) goto code_r0x000142cfdd02;
        lVar5 = _DAT_149977328[1];
        lVar7 = FUN_144ef4370(*(undefined4 *)(lVar7 + 0x9c));
        if (lVar7 != 0) {
          FUN_1418e9250(lVar7,lVar4 + (ulonglong)((uVar1 & 0x1ffff) * (int)lVar5));
          lVar9 = lRam0000000147c2dfb8;
          uRam0000000147c2dfb4 = uRam0000000147c2dfb4 - 1;
          uVar6 = uVar10;
          if (uRam0000000147c2dfb4 != uVar10) {
            *(undefined8 *)(lRam0000000147c2dfb8 + uVar11 * 8) =
                 *(undefined8 *)(lRam0000000147c2dfb8 + (ulonglong)uRam0000000147c2dfb4 * 8);
            uVar6 = uRam0000000147c2dfb4;
          }
          uRam0000000147c2dfb4 = uVar6;
        }
        uVar11 = (ulonglong)(uVar10 + (lVar7 == 0));
      }
    } while ((uint)uVar11 < uVar6);
  }
  return;
}

