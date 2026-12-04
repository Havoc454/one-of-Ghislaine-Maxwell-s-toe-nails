/* 142bb54e0 | Ghidra decompilation */

void FUN_142bb54e0(void)

{
  char cVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong *plVar9;
  ulonglong uVar10;
  undefined8 auStack_70 [4];
  undefined *puStack_50;
  undefined8 uStack_48;
  
  puStack_50 = &UNK_14553b826;
  lVar2 = FUN_145647140();
  lVar2 = -lVar2;
  if (uRam0000000149e4ebc0 == 0) {
    uVar10 = 0;
  }
  else {
    uVar3 = 0;
    uVar10 = 0;
    do {
      for (lVar8 = *(longlong *)(lRam0000000149e4ebb8 + uVar3 * 0x10); lVar8 != 0;
          lVar8 = *(longlong *)(lVar8 + 0x30)) {
        if ((*(int *)(lVar8 + 0x28) == 0) &&
           (0x1ff < (uint)(iRam0000000149e4ebd0 - *(int *)(lVar8 + 0x24)))) {
          *(int *)((longlong)&uStack_48 + uVar10 * 8 + lVar2) = *(int *)(lVar8 + 0x24);
          *(short *)((longlong)&uStack_48 + uVar10 * 8 + lVar2 + 4) = (short)uVar3;
          do {
          } while (*(char *)(lVar8 + 0x18) != '\x01');
          *(undefined2 *)((longlong)&uStack_48 + uVar10 * 8 + lVar2 + 6) =
               *(undefined2 *)(lVar8 + 0xc);
          uVar10 = uVar10 + 1;
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uRam0000000149e4ebc0);
  }
  *(undefined **)((longlong)auStack_70 + lVar2) = &UNK_14553b8c1;
  FUN_1419e20a0((longlong)&uStack_48 + lVar2,(longlong)&uStack_48 + uVar10 * 8 + lVar2,uVar10);
  uStack_48 = 0x20;
  if (uVar10 < 0x20) {
    uStack_48 = uVar10;
  }
  if (uVar10 != 0) {
    uVar10 = 0;
    do {
      lVar4 = (ulonglong)*(ushort *)((longlong)&uStack_48 + uVar10 * 8 + lVar2 + 4) * 0x10;
      lVar8 = *(longlong *)(lRam0000000149e4ebb8 + lVar4);
      if (lVar8 != 0) {
        plVar9 = (longlong *)(lRam0000000149e4ebb8 + lVar4);
        lVar4 = lVar8;
        do {
          lVar7 = lVar8;
          if ((*(int *)(lVar7 + 0x28) == 0) &&
             (0x1ff < (uint)(iRam0000000149e4ebd0 - *(int *)(lVar7 + 0x24)))) {
            lVar8 = *(longlong *)(lVar7 + 0x30);
            plVar5 = (longlong *)(lVar4 + 0x30);
            if (lVar7 == *plVar9) {
              plVar5 = plVar9;
            }
            *plVar5 = lVar8;
            *(undefined **)((longlong)auStack_70 + lVar2) = &UNK_14553b93d;
            FUN_140993f00(lVar7);
            *(undefined **)((longlong)auStack_70 + lVar2) = &UNK_14553b948;
            cVar1 = FUN_144eca830(0x149e4ec00,lVar7);
            if (cVar1 == '\0') {
              *(undefined **)((longlong)auStack_70 + lVar2) = &UNK_14553b9a7;
              uVar6 = FUN_144fc99c0(0,0);
              *(undefined **)((longlong)auStack_70 + lVar2) = &UNK_14553b9b2;
              FUN_140093420(uVar6,lVar7);
            }
            else {
              *(undefined **)((longlong)auStack_70 + lVar2) = &UNK_14553b95f;
              FUN_144eca860(0x149e4ec00,lVar7);
            }
            lVar7 = lVar4;
          }
          else {
            lVar8 = *(longlong *)(lVar7 + 0x30);
          }
          lVar4 = lVar7;
        } while (lVar8 != 0);
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 != uStack_48);
  }
  return;
}

