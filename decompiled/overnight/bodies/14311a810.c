/* 14311a810 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14311a810(longlong *param_1,undefined8 param_2,longlong param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  uint uVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  longlong unaff_GS_OFFSET;
  undefined1 uStack_45;
  uint uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_38;
  undefined1 uStack_37;
  undefined2 uStack_36;
  undefined1 uStack_34;
  
  lVar6 = *param_1;
  if (param_3 == 0) {
    uVar3 = 0x1ffff;
  }
  else {
    uVar3 = (uint)((ulonglong)(param_3 - *_DAT_14abbe8c8) / (ulonglong)*(uint *)(_DAT_14abbe8c8 + 1)
                  ) & 0x1ffff;
    uVar3 = *(uint *)(_DAT_14abbe8c8[5] + (ulonglong)uVar3 * 4) & 0xfffe0000 | uVar3;
  }
  *(uint *)(lVar6 + 0x68) = uVar3;
  plVar4 = (longlong *)FUN_140bc0170(*(undefined4 *)(lVar6 + 0x68));
  if (plVar4 == (longlong *)0x0) {
    return;
  }
  uVar3 = *(uint *)(lVar6 + 0x34);
  if (uVar3 != 0x1ffff) {
    uVar8 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar3 & 0x1ffff) * 4);
    if ((~uVar8 & *(uint *)(_DAT_14abb6918 + 6)) == 0) {
      uVar8 = uVar8 & 0x7fe0000;
      if ((uVar8 == (uVar3 & 0xfffe0000)) && (*_DAT_14abb6918 != 0)) {
        lVar7 = *_DAT_14abb6918 + (ulonglong)((uVar3 & 0x1ffff) * (int)_DAT_14abb6918[1]);
        lVar5 = FUN_141627880(lVar7,uVar3 & 0xfffe0000,uVar8,0);
        if (lVar5 != 0) {
          FUN_1414ab410(lVar5);
          plVar1 = *(longlong **)((ulonglong)*(byte *)(lVar7 + 0x30) * 8 + 0x14abbe7c0);
          plVar2 = *(longlong **)((ulonglong)*(byte *)(plVar4 + 6) * 8 + 0x14abbe7c0);
          uVar3 = (uint)((ulonglong)(lVar7 - *plVar1) / (ulonglong)*(uint *)(plVar1 + 1)) & 0x1ffff;
          uVar8 = (*(byte *)(lVar7 + 0x30) & 0x1f) << 0x11 | uVar3 |
                  (*(uint *)(plVar1[5] + (ulonglong)uVar3 * 4) & 0x7fe0000) << 5;
          uVar3 = (uint)((ulonglong)((longlong)plVar4 - *plVar2) / (ulonglong)*(uint *)(plVar2 + 1))
                  & 0x1ffff;
          uVar3 = (*(byte *)(plVar4 + 6) & 0x1f) << 0x11 | uVar3 |
                  (*(uint *)(plVar2[5] + (ulonglong)uVar3 * 4) & 0x7fe0000) << 5;
          if ((*(char *)(*(longlong *)
                          (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
               == '\0') &&
             (FUN_1455db994(),
             *(char *)(*(longlong *)
                        (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
             '\0')) {
            FUN_1455db994();
          }
          FUN_1440b0d00(&uStack_45,plVar4,lVar7);
          uStack_3c = 0;
          uStack_44 = uVar8;
          uStack_40 = uVar3;
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              == '\0') {
            FUN_1455db994();
            uStack_38 = 0;
            if (*(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
                == '\0') {
              FUN_1455db994();
            }
          }
          else {
            uStack_38 = 0;
          }
          uStack_37 = uStack_45;
          uStack_36 = 1;
          uStack_34 = 1;
          FUN_1418175e0();
        }
        goto code_r0x00014311a9f4;
      }
    }
  }
  (**(code **)(*plVar4 + 0x428))(plVar4,0);
code_r0x00014311a9f4:
  if (((short)*(undefined4 *)(lVar6 + 100) != -1) && (lVar6 = FUN_14120ab50(), lVar6 != 0)) {
    FUN_14120abc0(lVar6,plVar4,1,0,1);
  }
  return;
}

