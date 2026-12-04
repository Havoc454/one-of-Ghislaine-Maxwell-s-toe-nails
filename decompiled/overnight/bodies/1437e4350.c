/* 1437e4350 | Ghidra decompilation */

void FUN_1437e4350(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined4 uStack_44;
  
  lVar1 = *param_1;
  lVar2 = *(longlong *)(*(longlong *)(lVar1 + 0x80) + 0x28);
  uStack_44 = 0;
  uVar7 = (ulonglong)*(uint *)(lVar1 + 0xc);
  if (uVar7 != 0) {
    if (lVar2 == 0) {
      lVar1 = *(longlong *)(lVar1 + 0x10);
      uVar8 = 0;
      do {
        lVar2 = *(longlong *)(lVar1 + uVar8 * 8);
        if ((lVar2 != 0) && ((*(byte *)(lVar2 + 0x98) & 4) == 0)) {
          if ((*(char *)(lVar2 + 0x6f) == '\x01') &&
             ((((*(char *)(lVar2 + 0x96) != '\x01' || ((~*(uint *)(lVar2 + 0x68) & 0x3fffff) == 0))
               || (plVar3 = (longlong *)FUN_14003b530(0x14a92e8a0), plVar3 == (longlong *)0x0)) ||
              ((*plVar3 == 0 || (*(longlong *)(*plVar3 + 0x18) != 0)))))) {
            *(undefined1 *)(lVar2 + 0x6f) = 0;
          }
          if ((*(char *)(lVar2 + 0x4f) == '\x01') &&
             (((*(char *)(lVar2 + 0x96) != '\x01' || ((~*(uint *)(lVar2 + 0x48) & 0x3fffff) == 0))
              || ((plVar3 = (longlong *)FUN_14003b530(0x14a92e8a0), plVar3 == (longlong *)0x0 ||
                  ((*plVar3 == 0 || (*(longlong *)(*plVar3 + 0x18) != 0)))))))) {
            *(undefined1 *)(lVar2 + 0x4f) = 0;
          }
          if ((*(char *)(lVar2 + 0x2f) == '\x01') &&
             ((((*(char *)(lVar2 + 0x96) != '\x01' || ((~*(uint *)(lVar2 + 0x28) & 0x3fffff) == 0))
               || (plVar3 = (longlong *)FUN_14003b530(0x14a92e8a0), plVar3 == (longlong *)0x0)) ||
              ((*plVar3 == 0 || (*(longlong *)(*plVar3 + 0x18) != 0)))))) {
            *(undefined1 *)(lVar2 + 0x2f) = 0;
          }
        }
        uVar8 = uVar8 + 1;
      } while (uVar7 != uVar8);
    }
    else {
      uVar8 = 0;
      do {
        lVar5 = *(longlong *)(*(longlong *)(lVar1 + 0x10) + uVar8 * 8);
        if ((lVar5 != 0) && ((*(byte *)(lVar5 + 0x98) & 4) == 0)) {
          if (*(char *)(lVar5 + 0x6f) == '\x01') {
            lVar4 = lVar5;
            if (*(char *)(lVar5 + 0x96) == '\x01') {
              if ((((~*(uint *)(lVar5 + 0x68) & 0x3fffff) != 0) &&
                  (plVar3 = (longlong *)FUN_14003b530(0x14a92e8a0), plVar3 != (longlong *)0x0)) &&
                 (*plVar3 != 0)) {
                lVar6 = *(longlong *)(*plVar3 + 0x18);
                if (lVar6 != 0) goto code_r0x0001437e4450;
                goto code_r0x0001437e4471;
              }
            }
            else if (((*(char *)(lVar5 + 0x96) == '\0') &&
                     ((~*(uint *)(lVar5 + 0x68) & 0x3fffff) != 0)) &&
                    ((plVar3 = (longlong *)FUN_14003b530(0x14a92e7d0), plVar3 != (longlong *)0x0 &&
                     (lVar6 = *plVar3, lVar6 != 0)))) {
code_r0x0001437e4450:
              FUN_1452697f0(lVar2,*(undefined8 *)(lVar1 + 0x80),lVar6,&uStack_44);
              lVar4 = *(longlong *)(*(longlong *)(lVar1 + 0x10) + uVar8 * 8);
            }
            *(undefined1 *)(lVar5 + 0x6f) = 0;
            lVar5 = lVar4;
          }
code_r0x0001437e4471:
          if (*(char *)(lVar5 + 0x4f) == '\x01') {
            lVar4 = lVar5;
            if (*(char *)(lVar5 + 0x96) == '\x01') {
              if ((((~*(uint *)(lVar5 + 0x48) & 0x3fffff) != 0) &&
                  (plVar3 = (longlong *)FUN_14003b530(0x14a92e8a0), plVar3 != (longlong *)0x0)) &&
                 (*plVar3 != 0)) {
                lVar6 = *(longlong *)(*plVar3 + 0x18);
                if (lVar6 != 0) goto code_r0x0001437e44f1;
                goto code_r0x0001437e4512;
              }
            }
            else if ((((*(char *)(lVar5 + 0x96) == '\0') &&
                      ((~*(uint *)(lVar5 + 0x48) & 0x3fffff) != 0)) &&
                     (plVar3 = (longlong *)FUN_14003b530(0x14a92e7d0), plVar3 != (longlong *)0x0))
                    && (lVar6 = *plVar3, lVar6 != 0)) {
code_r0x0001437e44f1:
              FUN_1452697f0(lVar2,*(undefined8 *)(lVar1 + 0x80),lVar6,&uStack_44);
              lVar4 = *(longlong *)(*(longlong *)(lVar1 + 0x10) + uVar8 * 8);
            }
            *(undefined1 *)(lVar5 + 0x4f) = 0;
            lVar5 = lVar4;
          }
code_r0x0001437e4512:
          if (*(char *)(lVar5 + 0x2f) == '\x01') {
            if (*(char *)(lVar5 + 0x96) == '\x01') {
              if ((((~*(uint *)(lVar5 + 0x28) & 0x3fffff) != 0) &&
                  (plVar3 = (longlong *)FUN_14003b530(0x14a92e8a0), plVar3 != (longlong *)0x0)) &&
                 (*plVar3 != 0)) {
                lVar4 = *(longlong *)(*plVar3 + 0x18);
                if (lVar4 != 0) goto code_r0x0001437e4579;
                goto code_r0x0001437e458f;
              }
            }
            else if (((*(char *)(lVar5 + 0x96) == '\0') &&
                     ((~*(uint *)(lVar5 + 0x28) & 0x3fffff) != 0)) &&
                    ((plVar3 = (longlong *)FUN_14003b530(0x14a92e7d0), plVar3 != (longlong *)0x0 &&
                     (lVar4 = *plVar3, lVar4 != 0)))) {
code_r0x0001437e4579:
              FUN_1452697f0(lVar2,*(undefined8 *)(lVar1 + 0x80),lVar4,&uStack_44);
            }
            *(undefined1 *)(lVar5 + 0x2f) = 0;
          }
        }
code_r0x0001437e458f:
        uVar8 = uVar8 + 1;
      } while (uVar7 != uVar8);
    }
  }
  return;
}

