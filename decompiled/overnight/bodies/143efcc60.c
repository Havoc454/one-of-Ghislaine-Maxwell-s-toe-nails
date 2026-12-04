/* 143efcc60 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143efcc60(undefined8 param_1,undefined8 *param_2)

{
  byte bVar1;
  ushort uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  code *pcVar6;
  longlong *plVar7;
  char cVar8;
  ulonglong uVar9;
  ulonglong *puVar10;
  longlong *plVar11;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  longlong *plStack_20;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  if ((*(byte *)(param_2 + 2) & 4) == 0) {
    for (puVar10 = (ulonglong *)param_2[6]; puVar10 != (ulonglong *)0x0;
        puVar10 = (ulonglong *)(*puVar10 & 0xfffffffffffffff8)) {
      if (((uint)*puVar10 & 7) == 2) {
        if (*(char *)((longlong)puVar10 + 0x11) != -1) {
          puVar10 = (ulonglong *)param_2[6];
          goto code_r0x00014247808e;
        }
        break;
      }
    }
  }
  goto FUN_144faf650;
  while (puVar10 = (ulonglong *)(*puVar10 & 0xfffffffffffffff8), puVar10 != (ulonglong *)0x0) {
code_r0x00014247808e:
    if (((uint)*puVar10 & 7) == 2) break;
  }
  bVar1 = *(byte *)((longlong)puVar10 + 0x11);
  if (param_2[5] != 0) {
    FUN_140109ff0(param_2[5],(ulonglong)bVar1);
  }
  uVar2 = *(ushort *)((longlong)puVar10 + 0x12);
  lVar3 = lRam00000001475eae98 + (ulonglong)bVar1 * 0x48;
  AcquireRecursiveGameLock(lVar3);
  lVar4 = *(longlong *)(lVar3 + 0x20);
  uVar9 = (ulonglong)((uint)uVar2 * 0x30);
  lVar5 = *(longlong *)(lVar4 + uVar9);
  plVar11 = *(longlong **)(lVar4 + 8 + uVar9);
  *(longlong **)(lVar5 + 8) = plVar11;
  *plVar11 = lVar5;
  *(undefined8 *)(lVar4 + uVar9) = 0;
  *(undefined8 *)(lVar4 + 8 + uVar9) = *(undefined8 *)(lVar3 + 0x38);
  *(ulonglong *)(lVar3 + 0x38) = lVar4 + uVar9;
  *(longlong *)(lVar3 + 0x40) = *(longlong *)(lVar3 + 0x40) + -1;
  FUN_144d9dab0(lVar3);
FUN_144faf650:
  if (*(code **)*param_2 != DestroyObject_Size_0x40_1406b9aa0) {
                    /* WARNING: Could not recover jumptable at 0x000144faf68b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)*param_2)(param_2,1);
    return;
  }
  FUN_144fafd60();
  if (param_2 != (undefined8 *)0x0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar7 = plRam000000014aad45b0;
    lVar3 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar11 = *(longlong **)(lVar3 + 0x13a8);
    if (plVar11 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar3 + 0x13a8) = plVar7;
      plVar11 = plVar7;
    }
    cVar8 = (**(code **)(*plVar11 + 200))(plVar11,param_2);
    if (cVar8 != '\0') {
      if (param_2 == (undefined8 *)0x0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar11 + 0x10))();
      return;
    }
    if (((param_2 < puRam0000000149e1dac0) ||
        ((undefined8 *)((longlong)puRam0000000149e1dac0 + lRam0000000149e1dac8) <= param_2)) &&
       ((param_2 < puRam0000000149e1dad0 ||
        ((undefined8 *)((longlong)puRam0000000149e1dad0 + lRam0000000149e1dac8) <= param_2)))) {
      FUN_14005a140(&plStack_28);
      do {
        if (plStack_28 == (longlong *)0x0) {
code_r0x000140003bea:
          FUN_14005a120(&plStack_28);
code_r0x000140003bf4:
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
        cVar8 = (**(code **)(*plStack_28 + 200))(plStack_28,param_2);
        plVar11 = plStack_28;
        if (cVar8 != '\0') {
          FUN_14005a120(&plStack_28);
          if (plVar11 != (longlong *)0x0) {
            FUN_140093420(plVar11,param_2);
            return;
          }
          goto code_r0x000140003bf4;
        }
        if (plStack_28 == plStack_20) {
          plStack_28 = (longlong *)0x0;
          goto code_r0x000140003bea;
        }
        plStack_28 = (longlong *)plStack_28[1];
      } while( true );
    }
  }
  return;
}

