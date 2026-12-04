/* 145c13620 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_145c13620(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong unaff_GS_OFFSET;
  undefined1 uStack_105;
  int aiStack_104 [2];
  undefined4 uStack_fc;
  undefined1 auStack_f8 [8];
  undefined4 uStack_f0;
  undefined4 auStack_e8 [4];
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined8 uStack_84;
  undefined8 uStack_78;
  undefined3 uStack_70;
  undefined1 uStack_6d;
  undefined3 uStack_6c;
  undefined4 *puStack_60;
  undefined *puStack_58;
  code *pcStack_50;
  code *pcStack_48;
  undefined1 *puStack_40;
  code *pcStack_38;
  code *pcStack_30;
  code *pcStack_28;
  
  uVar2 = *param_1;
  uVar4 = param_1[4];
  if (uVar4 != 0x1ffff) {
    uVar1 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar4 & 0x1ffff) * 4);
    if ((((~uVar1 & *(uint *)(_DAT_14abb6918 + 6)) == 0) &&
        ((uVar1 & 0x7fe0000) == (uVar4 & 0xfffe0000))) && (*_DAT_14abb6918 != 0)) {
      uVar4 = (uVar4 & 0x1ffff) * (int)_DAT_14abb6918[1];
      lVar6 = *_DAT_14abb6918 + (ulonglong)uVar4;
      cVar3 = FUN_145044930(CONCAT31((int3)(uVar4 >> 8),*(undefined1 *)(lVar6 + 0x30)),
                            *(undefined4 *)(lVar6 + 0x9c));
      if (cVar3 == '\0') {
        lVar5 = FUN_140997150(uVar2,lVar6,param_1[0x1e]);
        if (lVar5 != 0) {
          FUN_1409956d0(aiStack_104,lVar6,lVar5);
          if (aiStack_104[0] != 0) {
            uStack_d8 = *(undefined8 *)(param_1 + 4);
            uStack_d0 = *(undefined8 *)(param_1 + 6);
            uStack_c8 = *(undefined8 *)(param_1 + 8);
            uStack_c0 = *(undefined8 *)(param_1 + 10);
            uStack_b8 = *(undefined8 *)(param_1 + 0xc);
            uStack_b0 = *(undefined8 *)(param_1 + 0xe);
            uStack_a8 = *(undefined8 *)(param_1 + 0x10);
            uStack_84 = *(undefined8 *)(param_1 + 0x19);
            uStack_a0 = (undefined4)*(undefined8 *)(param_1 + 0x12);
            uStack_9c = (undefined4)*(undefined8 *)(param_1 + 0x13);
            uStack_98 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x13) >> 0x20);
            uStack_94 = (undefined4)*(undefined8 *)(param_1 + 0x15);
            uStack_90 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x15) >> 0x20);
            uStack_8c = (undefined4)*(undefined8 *)(param_1 + 0x17);
            uStack_88 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x17) >> 0x20);
            auStack_e8[0] = uVar2;
            if (*(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
                == '\0') {
              FUN_1455db994();
            }
            uStack_78 = *(undefined8 *)(param_1 + 0x1c);
            puStack_60 = auStack_e8;
            puStack_40 = &uStack_105;
            uStack_70 = (undefined3)param_1[0x1e];
            uStack_6d = (undefined1)*(undefined4 *)((longlong)param_1 + 0x7b);
            uStack_6c = (undefined3)((uint)*(undefined4 *)((longlong)param_1 + 0x7b) >> 8);
            pcStack_38 = NoOp_140004380;
            pcStack_30 = NoOp_145955790;
            pcStack_28 = NoOp_145955790;
            puStack_58 = &UNK_145c4d950;
            pcStack_50 = FUN_1458822a0;
            pcStack_48 = NoOp_145955790;
            uStack_f0 = uStack_fc;
            FUN_1419e4e60(lVar6,auStack_f8,CONCAT71((int7)((ulonglong)&puStack_40 >> 8),1),0,
                          &puStack_60,&puStack_40);
          }
        }
      }
    }
  }
  return;
}

