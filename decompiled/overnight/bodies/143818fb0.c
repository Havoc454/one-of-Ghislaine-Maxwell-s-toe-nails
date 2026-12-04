/* 143818fb0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143818fb0(uint *param_1)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong lVar6;
  char cVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  
  uVar2 = *param_1;
  if (uVar2 != 0x1ffff) {
    uVar3 = *(uint *)(_DAT_14abbe8c8[5] + (ulonglong)(uVar2 & 0x1ffff) * 4);
    if ((((~uVar3 & *(uint *)(_DAT_14abbe8c8 + 6)) == 0) &&
        ((uVar3 & 0x7fe0000) == (uVar2 & 0xfffe0000))) && (*_DAT_14abbe8c8 != 0)) {
      lVar6 = *(longlong *)
               (*_DAT_14abbe8c8 + 0x28 + (ulonglong)((uVar2 & 0x1ffff) * (int)_DAT_14abbe8c8[1]));
      uVar8 = (ulonglong)*(uint *)(lVar6 + 0x1c);
      if (uVar8 != 0) {
        lVar10 = *(longlong *)(lVar6 + 0x20);
        uVar9 = 0;
        do {
          if (*(int *)(*(longlong *)(lVar10 + uVar9 * 8) + 0x10) == 5) {
            *(ulonglong *)(lVar6 + 0x28) =
                 *(ulonglong *)(lVar6 + 0x28) & 0x800000007fffffff |
                 (ulonglong)((uint)(*(ulonglong *)(lVar6 + 0x28) >> 0x1f) & 0xffffffdf) << 0x1f;
            puVar5 = *(undefined8 **)(lVar10 + uVar9 * 8);
            if (puVar5 != (undefined8 *)0x0) {
              (**(code **)*puVar5)(puVar5,1);
              lVar10 = *(longlong *)(lVar6 + 0x20);
              uVar8 = (ulonglong)*(uint *)(lVar6 + 0x1c);
            }
            lVar1 = lVar10 + 8 + uVar9 * 8;
            Import_memmove_145f40570(lVar10 + uVar9 * 8,lVar1,(lVar10 + uVar8 * 8) - lVar1);
            *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + -1;
            *(ushort *)(lVar6 + 0x2a) = *(ushort *)(lVar6 + 0x2a) & 0x803f;
            if (*(int *)(lVar6 + 0x1c) != 0) {
              uVar8 = 0;
              do {
                plVar4 = *(longlong **)(*(longlong *)(lVar6 + 0x20) + uVar8 * 8);
                if (4 < (int)plVar4[2]) {
                  cVar7 = (**(code **)(*plVar4 + 8))();
                  if (cVar7 != '\0') {
                    *(ulonglong *)(lVar6 + 0x28) =
                         *(ulonglong *)(lVar6 + 0x28) |
                         (ulonglong)((uint)(0x400000L << (uVar8 & 0x3f)) & 0x7fc00000);
                  }
                }
                uVar8 = uVar8 + 1;
              } while (uVar8 < *(uint *)(lVar6 + 0x1c));
            }
            return;
          }
          uVar9 = uVar9 + 1;
        } while (uVar8 != uVar9);
      }
      return;
    }
  }
  return;
}

