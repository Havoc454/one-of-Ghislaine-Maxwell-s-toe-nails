/* 143865770 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143865770(undefined8 *param_1)

{
  undefined4 uVar1;
  ulonglong uVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong *plVar10;
  undefined8 uVar11;
  uint *puVar12;
  undefined8 *puVar13;
  uint *puVar14;
  longlong lVar15;
  longlong lVar16;
  ulonglong uVar17;
  uint uVar18;
  ulonglong uVar19;
  longlong *unaff_RSI;
  longlong *plVar20;
  ulonglong uVar21;
  uint uVar22;
  longlong *unaff_R12;
  longlong unaff_GS_OFFSET;
  ulonglong in_stack_ffffffffffffff78;
  uint uStack_6c;
  ulonglong uStack_68;
  ulonglong uStack_60;
  int iStack_58;
  undefined1 uStack_51;
  undefined *puStack_50;
  undefined8 uStack_48;
  
  plVar20 = (longlong *)*param_1;
  lVar15 = param_1[1];
  lVar6 = FUN_1400f7490(*(undefined4 *)(*plVar20 + 0x9c));
  uStack_51 = 0;
  iStack_58 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  if (lVar6 != 0) {
    in_stack_ffffffffffffff78 = 0;
    iVar5 = FUN_1411f9eb0(lVar6 + 0x40,1,1,1,0);
    if (0 < iVar5) {
      plVar10 = (longlong *)FUN_144db6300(plVar20[1],plVar20[2]);
      uVar18 = (uint)*(byte *)((longlong)plVar10 + 0x83d);
      if (*(byte *)((longlong)plVar10 + 0x83d) != 0) {
        uStack_48 = *plVar10;
        uVar22 = 0;
        do {
          lVar16 = FUN_144db6390(lVar6 + 0x40,uVar22);
          if (lVar16 != 0) {
            iVar5 = FUN_1451ede30(plVar10,uVar22);
            if (((iVar5 != -1) &&
                (cVar4 = FUN_145044930(*(undefined1 *)(lVar16 + 0x30),*(undefined4 *)(lVar16 + 0x9c)
                                      ), cVar4 == '\0')) &&
               (lVar8 = FUN_145305190(*(undefined4 *)(uStack_48 + 0x2c),
                                      *(undefined8 *)(uStack_48 + 0x30),iVar5), lVar8 != 0)) {
              uVar18 = *(uint *)(lVar8 + 0x20);
              if ((uint)uStack_60 != 0) {
                for (puVar12 = *(uint **)(uStack_68 +
                                         ((ulonglong)uVar18 % (uStack_60 & 0xffffffff)) * 8);
                    puVar12 != (uint *)0x0; puVar12 = *(uint **)(puVar12 + 4)) {
                  if (uVar18 == *puVar12) goto code_r0x00014078c70b;
                }
              }
              uStack_6c = uVar18;
              plVar9 = (longlong *)FUN_1456d6e10(&uStack_68,&uStack_6c);
              *plVar9 = lVar16;
            }
code_r0x00014078c70b:
            JumpTo_14078d050_1456d6e00(*(undefined4 *)(lVar16 + 0x9c),0x18400000030,0);
            uVar18 = (uint)*(byte *)((longlong)plVar10 + 0x83d);
          }
          uVar22 = uVar22 + 1;
        } while (uVar22 < uVar18);
      }
    }
  }
  plVar10 = (longlong *)plVar20[2];
  if (plVar10 == (longlong *)0x0) {
    lVar16 = 0;
    if (lVar15 != 0) goto code_r0x00014078c580;
code_r0x00014078c5c8:
    lVar8 = *plVar20;
  }
  else {
    lVar16 = *plVar10;
    if (lVar15 == 0) {
      FUN_14087d240(plVar10 + 0x10a);
      if (plVar10[0x10b] != 0) {
        FreeGameMemory();
      }
      plVar10[0x10b] = 0;
      FUN_14087d240(plVar10 + 0x108);
      if (plVar10[0x109] != 0) {
        FreeGameMemory();
      }
      FreeGameMemory(plVar10,0x860);
      plVar20[2] = 0;
      goto code_r0x00014078c5c8;
    }
code_r0x00014078c580:
    lVar8 = *plVar20;
    lVar7 = FUN_144e258f0(lVar8);
    if (lVar7 != 0) {
      lVar7 = FUN_144e25940(*(undefined8 *)(lVar7 + 0x170),*(undefined8 *)(lVar7 + 0x1a0));
      if (lVar7 != 0) {
        if (plVar10 == (longlong *)0x0) {
          plVar10 = (longlong *)AllocateGameMemory16(0x860);
          if (plVar10 != (longlong *)0x0) {
            FUN_14074b2e0(plVar10);
          }
          plVar20[2] = (longlong)plVar10;
        }
        in_stack_ffffffffffffff78 = CONCAT71((int7)(in_stack_ffffffffffffff78 >> 8),1);
        FUN_1453c4a80(plVar10,lVar15,*(undefined8 *)(lVar7 + 0x18),lVar8,in_stack_ffffffffffffff78);
      }
      goto code_r0x00014078c5c8;
    }
  }
  if ((lVar8 == 0) || (*(char *)(lVar8 + 0x30) != '\x02')) {
    if (lVar6 != 0) {
      lVar8 = 0;
      goto code_r0x00014078c7c7;
    }
  }
  else {
    if (lVar6 != 0) {
      if (*(int *)(lVar6 + 0x108) != 0) {
        FUN_140d609a0(lVar8);
      }
code_r0x00014078c7c7:
      lVar7 = FUN_144db6300(plVar20[1],plVar20[2]);
      FUN_14078cb10(lVar6 + 0x40,(int)*(char *)(lVar7 + 0x83e));
      uVar11 = FUN_144db6300(plVar20[1],plVar20[2]);
      FUN_14078ced0(lVar6 + 0x118,*plVar20,uVar11);
    }
    if ((lVar8 != 0 && lVar16 != lVar15) &&
       (lVar15 = FUN_144dc1e60(*(undefined4 *)(lVar8 + 0x9c)), *(char *)(lVar15 + 0x112) == '\x01'))
    {
      FUN_140890750(lVar8,1);
    }
    if (lVar6 != 0) {
      plVar10 = (longlong *)FUN_144db6300(plVar20[1],plVar20[2]);
      if (*(char *)((longlong)plVar10 + 0x83d) != '\0') {
        lVar15 = *plVar10;
        uVar18 = 0;
code_r0x00014078c74e:
        iVar5 = FUN_1451ede30(plVar10,uVar18);
        if ((iVar5 != -1) &&
           (lVar6 = FUN_145305190(*(undefined4 *)(lVar15 + 0x2c),*(undefined8 *)(lVar15 + 0x30),
                                  iVar5), lVar6 != 0)) {
          if ((uint)uStack_60 != 0) {
            uVar22 = *(uint *)(lVar6 + 0x20);
            for (puVar12 = *(uint **)(uStack_68 + ((ulonglong)uVar22 % (uStack_60 & 0xffffffff)) * 8
                                     ); puVar12 != (uint *)0x0; puVar12 = *(uint **)(puVar12 + 4)) {
              if (uVar22 == *puVar12) {
                uStack_6c = uVar22;
                puVar13 = (undefined8 *)FUN_1456d6e10(&uStack_68);
                in_stack_ffffffffffffff78 =
                     CONCAT44((int)(in_stack_ffffffffffffff78 >> 0x20),0xbf800000);
                FUN_14078f400(*puVar13,*plVar20,uVar18,0x8000000010,in_stack_ffffffffffffff78);
                if ((uint)uStack_60 != 0) {
                  uVar22 = *(uint *)(lVar6 + 0x20);
                  uVar2 = (ulonglong)uVar22 % (uStack_60 & 0xffffffff);
                  puVar12 = *(uint **)(uStack_68 + uVar2 * 8);
                  if (puVar12 != (uint *)0x0) {
                    if (uVar22 != *puVar12) goto code_r0x00014078cac2;
                    puVar14 = (uint *)(uStack_68 + uVar2 * 8);
                    goto code_r0x00014078c8ca;
                  }
                }
                break;
              }
            }
          }
        }
        goto code_r0x00014078c780;
      }
code_r0x00014078c78d:
      uVar2 = uStack_68;
      uVar18 = (uint)uStack_60;
      uVar19 = uStack_60 & 0xffffffff;
      if ((int)(uint)uStack_60 < 1) goto code_r0x00014078c60e;
      uVar21 = 0;
      do {
        lVar15 = *(longlong *)(uStack_68 + uVar21 * 8);
        if (lVar15 != 0) goto code_r0x00014078c9cb;
        uVar21 = uVar21 + 1;
      } while (uVar19 != uVar21);
    }
  }
  goto code_r0x00014078c604;
  while (uVar22 != *puVar12) {
code_r0x00014078cac2:
    puVar14 = puVar12;
    puVar12 = *(uint **)(puVar14 + 4);
    if (puVar12 == (uint *)0x0) goto code_r0x00014078c780;
  }
  puVar14 = puVar14 + 4;
code_r0x00014078c8ca:
  *(undefined8 *)puVar14 = *(undefined8 *)(puVar12 + 4);
  FreeGameMemory(puVar12,0x18);
  iStack_58 = iStack_58 + -1;
code_r0x00014078c780:
  uVar18 = uVar18 + 1;
  if (*(byte *)((longlong)plVar10 + 0x83d) <= uVar18) goto code_r0x00014078c78d;
  goto code_r0x00014078c74e;
code_r0x00014078c9cb:
  do {
    lVar6 = *(longlong *)(lVar15 + 8);
    uVar1 = *(undefined4 *)(lVar6 + 0x9c);
    cVar4 = FUN_144e238f0(uVar1);
    if (cVar4 == '\0') {
      lVar16 = FUN_144e59150(uVar1);
      in_stack_ffffffffffffff78 = in_stack_ffffffffffffff78 & 0xffffffffffffff00;
      cVar4 = FUN_1404c8910(*(undefined8 *)(lVar16 + 8),1,1,0,in_stack_ffffffffffffff78,0,0);
      if (cVar4 != '\0') {
        FUN_14282f030(*(undefined4 *)(lVar6 + 0x9c));
      }
    }
    else if (lVar8 != 0) {
      in_stack_ffffffffffffff78 = CONCAT44((int)(in_stack_ffffffffffffff78 >> 0x20),0xffffffff);
      cVar4 = FUN_14193e740(lVar6,lVar8,0,1,in_stack_ffffffffffffff78);
      if (cVar4 != '\0') {
        FUN_14384fa70(lVar6,lVar8);
      }
    }
    lVar15 = *(longlong *)(lVar15 + 0x10);
    if ((lVar15 == 0) && (iVar5 = (int)uVar21 + 1, iVar5 < (int)uVar18)) {
      uVar17 = (longlong)iVar5;
      do {
        uVar21 = uVar17;
        uVar17 = uVar21 + 1;
        lVar15 = *(longlong *)((uVar2 - 8) + uVar17 * 8);
        if (lVar15 != 0) break;
      } while ((longlong)uVar17 < (longlong)uVar19);
    }
  } while (lVar15 != 0);
code_r0x00014078c604:
code_r0x00014078c60e:
  uVar2 = uStack_68;
  if ((uint)uStack_60 != 0) {
    uVar19 = (ulonglong)(uint)uStack_60;
    uVar21 = 0;
    do {
      lVar15 = *(longlong *)(uVar2 + uVar21 * 8);
      while (lVar15 != 0) {
        lVar6 = *(longlong *)(lVar15 + 0x10);
        FreeGameMemory(lVar15,0x18);
        lVar15 = lVar6;
      }
      uVar21 = uVar21 + 1;
    } while (uVar21 < uVar19);
  }
  if (uVar2 == 0) {
    return;
  }
  if (uVar2 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      puStack_50 = &UNK_140003ae4;
      FUN_1455db994();
    }
    plVar10 = plRam000000014aad45b0;
    lVar15 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar20 = *(longlong **)(lVar15 + 0x13a8);
    if (plVar20 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        puStack_50 = &UNK_140003b50;
        FUN_1455db994();
      }
      *(longlong **)(lVar15 + 0x13a8) = plVar10;
      plVar20 = plVar10;
    }
    puStack_50 = &UNK_140003b0b;
    cVar4 = (**(code **)(*plVar20 + 200))(plVar20,uVar2);
    if (cVar4 != '\0') {
      if (uVar2 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar20 + 0x10))();
      return;
    }
    if (((uVar2 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar2))
       && ((uVar2 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar2)))
       ) {
      puStack_50 = &UNK_140003b96;
      FUN_14005a140((longlong)register0x00000020 + -0x28);
      for (; unaff_RSI != (longlong *)0x0; unaff_RSI = (longlong *)unaff_RSI[1]) {
        puStack_50 = &UNK_140003baa;
        cVar4 = (**(code **)(*unaff_RSI + 200))(unaff_RSI,uVar2);
        if (cVar4 != '\0') {
          puStack_50 = &UNK_140003bcf;
          FUN_14005a120((longlong)register0x00000020 + -0x28);
          if (unaff_RSI != (longlong *)0x0) {
            puStack_50 = &UNK_140003bdf;
            FUN_140093420(unaff_RSI,uVar2);
            return;
          }
          goto code_r0x000140003bf4;
        }
        if (unaff_RSI == unaff_R12) break;
      }
      puStack_50 = &UNK_140003bf4;
      FUN_14005a120((longlong)register0x00000020 + -0x28);
code_r0x000140003bf4:
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  return;
}

