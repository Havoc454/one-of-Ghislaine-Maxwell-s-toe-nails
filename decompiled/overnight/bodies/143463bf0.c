/* 143463bf0 | Ghidra decompilation */

void FUN_143463bf0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  ushort uVar1;
  longlong lVar2;
  undefined4 *puVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  undefined1 auStack_c8 [64];
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined8 uStack_64;
  undefined8 uStack_5c;
  longlong lStack_50;
  undefined4 uStack_48;
  ushort uStack_40;
  
  if ((*(byte *)(param_1 + 0x3c0) & 1) != 0) {
    if (*(int *)(param_1 + 0x3b8) == 0) {
      *(undefined4 *)(param_1 + 0x3b8) = param_4;
    }
    else {
      *(byte *)(param_1 + 0x3c0) = *(byte *)(param_1 + 0x3c0) & 0xfe;
      lVar2 = *(longlong *)(param_1 + 0x10);
      puVar3 = (undefined4 *)FUN_14184cbd0(*(undefined4 *)(lVar2 + 0x9c));
      if (puVar3 != (undefined4 *)0x0) {
        lVar4 = FUN_140c5ad30(*(undefined4 *)(lVar2 + 0x9c),*puVar3);
        if (lVar4 != 0) {
          FUN_145072400(auStack_c8,lVar4);
          uStack_88 = *(undefined8 *)(lVar4 + 0x40);
          uStack_80 = *(undefined8 *)(lVar4 + 0x48);
          uStack_64 = *(undefined8 *)(lVar4 + 100);
          uStack_5c = *(undefined8 *)(lVar4 + 0x6c);
          uStack_78 = (undefined4)*(undefined8 *)(lVar4 + 0x50);
          uStack_74 = (undefined4)*(undefined8 *)(lVar4 + 0x54);
          uStack_70 = (undefined4)((ulonglong)*(undefined8 *)(lVar4 + 0x54) >> 0x20);
          uStack_6c = (undefined4)*(undefined8 *)(lVar4 + 0x5c);
          uStack_68 = (undefined4)((ulonglong)*(undefined8 *)(lVar4 + 0x5c) >> 0x20);
          lStack_50 = 0;
          uStack_48 = 0;
          uVar1 = *(ushort *)(lVar4 + 0x80);
          if (uVar1 != 0) {
            uStack_48 = CONCAT22(uVar1,uVar1);
            lVar5 = AllocateGameMemoryAligned(4);
            lVar7 = 0;
            do {
              if (lVar5 + lVar7 != 0) {
                FUN_145820ad0();
              }
              lVar7 = lVar7 + 0xc;
            } while ((ulonglong)uVar1 * 0xc != lVar7);
            lStack_50 = lVar5;
            if ((ushort)uStack_48 != 0) {
              lVar7 = *(longlong *)(lVar4 + 0x78);
              lVar6 = 0;
              do {
                *(undefined4 *)(lVar5 + 8 + lVar6) = *(undefined4 *)(lVar7 + 8 + lVar6);
                *(undefined8 *)(lVar5 + lVar6) = *(undefined8 *)(lVar7 + lVar6);
                lVar6 = lVar6 + 0xc;
              } while ((ulonglong)(ushort)uStack_48 * 0xc != lVar6);
            }
          }
          uStack_40 = *(ushort *)(lVar4 + 0x88) & 0xffef;
          FUN_140afa120(*(undefined4 *)(lVar2 + 0x9c),puVar3,auStack_c8);
          if ((uStack_48._2_2_ != 0) && (lStack_50 != 0)) {
            FreeGameMemory();
          }
        }
      }
    }
  }
  return;
}

