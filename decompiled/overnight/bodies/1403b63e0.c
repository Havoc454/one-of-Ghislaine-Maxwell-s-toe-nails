/* 1403b63e0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1403c43b0(longlong param_1,undefined8 param_2)

{
  code *pcVar1;
  longlong *plVar2;
  char cVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  longlong *unaff_RSI;
  longlong *plVar9;
  longlong lVar10;
  longlong *unaff_R12;
  uint uVar11;
  longlong unaff_GS_OFFSET;
  uint uStack_6c;
  ulonglong uStack_68;
  ulonglong uStack_60;
  ulonglong uStack_50;
  undefined1 auStack_48 [8];
  
  uStack_50 = (ulonglong)*(uint *)(param_1 + 0x1c);
  if (uStack_50 == 0) {
    uStack_68 = 0;
  }
  else {
    uStack_68 = AllocateGameMemoryAligned(8,uStack_50 * 8);
  }
  lVar7 = *(longlong *)(param_1 + 0x20);
  uVar8 = *(uint *)(param_1 + 0x18) * 0x10;
  uVar11 = 0;
  if (uVar8 != 0) {
    uVar11 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar11 & 0xf) +
                                  (ulonglong)(uVar11 >> 4) * 0x110 + lVar7)))
      goto code_r0x0001403c4426;
      uVar11 = uVar11 + 1;
    } while (uVar8 != uVar11);
    uVar11 = uVar8;
  }
code_r0x0001403c4426:
  lVar6 = (ulonglong)(*(uint *)(param_1 + 0x18) & 0xfffffff) * 0x110;
  lVar10 = (ulonglong)(uVar11 >> 4) * 0x110;
  uVar5 = (ulonglong)((uVar11 & 0xf) << 4);
  if (lVar10 + uVar5 != lVar6) {
    lVar10 = lVar10 + 0x10 + uVar5;
    uStack_6c = 0;
    do {
      plVar9 = *(longlong **)(lVar7 + lVar10);
      cVar3 = *(char *)(lVar7 + 8 + lVar10);
      (**(code **)(*plVar9 + 0x30))(plVar9,param_2);
      if (cVar3 == '\x01') {
        uVar5 = (ulonglong)uStack_6c;
        if (uStack_6c == (uint)uStack_50) {
          uVar4 = 1;
          if (1 < uStack_6c) {
            uVar4 = uStack_6c >> 1;
          }
          uStack_50 = (ulonglong)(uVar4 + uStack_6c);
          uStack_60 = AllocateGameMemoryAligned(8,uStack_50 * 8);
          if (uStack_6c != 0) {
            Import_memcpy_145f40560(uStack_60,uStack_68,uVar5 * 8);
          }
          if (uStack_68 != 0) {
            FreeGameMemory(uStack_68);
          }
        }
        else {
          uStack_60 = uStack_68;
        }
        uStack_6c = uStack_6c + 1;
        *(longlong **)(uStack_60 + uVar5 * 8) = plVar9;
        uStack_68 = uStack_60;
      }
      uVar4 = uVar8;
      if (uVar11 != uVar8) {
        do {
          while( true ) {
            uVar11 = uVar11 + 1;
            if (uVar8 <= uVar11) break;
            uVar4 = uVar11;
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar11 & 0xf) +
                                        (ulonglong)(uVar11 >> 4) * 0x110 + lVar7)))
            goto code_r0x0001403c44c9;
          }
        } while (uVar11 != uVar8);
        uVar4 = uVar8;
      }
code_r0x0001403c44c9:
      uVar11 = uVar4;
      lVar10 = (ulonglong)(uVar11 >> 4) * 0x110 + 0x10 + (ulonglong)((uVar11 & 0xf) << 4);
    } while (lVar10 != lVar6 + 0x10);
    if (uStack_6c != 0) {
      lVar7 = 0;
      do {
        FUN_1412fc7c0(param_1,*(undefined8 *)(uStack_68 + lVar7));
        lVar7 = lVar7 + 8;
      } while ((ulonglong)uStack_6c * 8 != lVar7);
    }
  }
  if (uStack_68 == 0) {
    return;
  }
  if (uStack_68 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar2 = plRam000000014aad45b0;
    lVar7 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar9 = *(longlong **)(lVar7 + 0x13a8);
    if (plVar9 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar7 + 0x13a8) = plVar2;
      plVar9 = plVar2;
    }
    cVar3 = (**(code **)(*plVar9 + 200))(plVar9,uStack_68);
    if (cVar3 != '\0') {
      if (uStack_68 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar9 + 0x10))();
      return;
    }
    if (((uStack_68 < uRam0000000149e1dac0) ||
        (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uStack_68)) &&
       ((uStack_68 < uRam0000000149e1dad0 ||
        (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uStack_68)))) {
      FUN_14005a140(auStack_48 + 0x20);
      for (; unaff_RSI != (longlong *)0x0; unaff_RSI = (longlong *)unaff_RSI[1]) {
        cVar3 = (**(code **)(*unaff_RSI + 200))(unaff_RSI,uStack_68);
        if (cVar3 != '\0') {
          FUN_14005a120(auStack_48 + 0x20);
          if (unaff_RSI != (longlong *)0x0) {
            FUN_140093420(unaff_RSI,uStack_68);
            return;
          }
          goto code_r0x000140003bf4;
        }
        if (unaff_RSI == unaff_R12) break;
      }
      FUN_14005a120(auStack_48 + 0x20);
code_r0x000140003bf4:
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  return;
}

