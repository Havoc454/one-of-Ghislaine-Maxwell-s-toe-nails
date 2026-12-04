/* 14254b1b0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14254b1b0(uint *param_1)

{
  longlong *plVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined1 auStack_4b8 [136];
  undefined *puStack_430;
  undefined1 uStack_408;
  undefined8 uStack_400;
  int aiStack_3f8 [2];
  undefined8 uStack_3f0;
  int aiStack_3e0 [2];
  ulonglong uStack_3d8;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined4 uStack_3a8;
  undefined8 uStack_3a4;
  undefined8 uStack_39c;
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined2 uStack_380;
  undefined1 uStack_37e;
  undefined8 uStack_f0;
  undefined1 auStack_5e [16];
  undefined1 auStack_4e [30];
  
  uVar2 = *param_1;
  if (uVar2 != 0x1ffff) {
    uVar3 = *(uint *)(_DAT_14abbe940[5] + (ulonglong)(uVar2 & 0x1ffff) * 4);
    if ((((uVar2 ^ uVar3) < 0x20000) &&
        ((uVar3 & *(uint *)(_DAT_14abbe940 + 6)) == *(uint *)(_DAT_14abbe940 + 6))) &&
       (*_DAT_14abbe940 != 0)) {
      plVar1 = (longlong *)
               (*_DAT_14abbe940 + 0x350 + (ulonglong)((uVar2 & 0x1ffff) * (int)_DAT_14abbe940[1]));
      uVar8 = (**(code **)(*plVar1 + 0x160))();
      lVar9 = FUN_1452cd000(uVar8,0x439a2ae5);
      if (lVar9 != 0) {
        lVar4 = *(longlong *)(*(longlong *)(lVar9 + 0x48) + 0x10);
        if (lVar4 != 0) {
          uVar10 = *(ulonglong *)(lVar4 + 0x6c);
          iVar6 = FUN_144e66270(uVar10 & 0xffffffff);
          if (iVar6 != 0) {
            uStack_3c8 = 0;
            uStack_3c0 = 0;
            uStack_3b8 = 0;
            uStack_3b0 = 0;
            uStack_3a8 = 0;
            uStack_39c = 0xffffffff00000000;
            uStack_380 = 2;
            uStack_3a4 = 0xbf8000003f800000;
            uStack_390 = 0xffffffffffffffff;
            uStack_388 = 0;
            uStack_37e = 0;
            FUN_1410aa6c0(auStack_4b8,*(undefined8 *)(lVar9 + 0x40));
            FUN_14140c4d0(auStack_4b8,&uStack_3c8);
            FUN_1404a72c0(lVar9,uVar10,0,&uStack_3c8,1);
            lVar4 = *(longlong *)(lVar9 + 0x48);
            lVar7 = *(longlong *)(lVar4 + 8);
            if ((lVar7 != 0) && ((*(byte *)(lVar7 + 4) & 1) == 0)) {
              uVar8 = FUN_1452cda10(*(undefined8 *)(lVar9 + 0x40));
              FUN_1452cda60(lVar4,uVar8,1,1);
            }
            JumpTo_144de1390_144de1380(auStack_4e);
          }
        }
        return;
      }
      uVar8 = (**(code **)(*plVar1 + 0x160))(plVar1);
      lVar9 = FUN_1452cd000(uVar8,0x4ace140a);
      if (lVar9 == 0) {
        return;
      }
      plVar1 = *(longlong **)(lVar9 + 0x40);
      if (((plVar1 != (longlong *)0x0) && (lVar4 = plVar1[0x52], lVar4 != 0)) &&
         (*(longlong **)(lVar4 + 0x348) != (longlong *)0x0)) {
        puStack_430 = &UNK_14246f6d5;
        lVar7 = (**(code **)(**(longlong **)(lVar4 + 0x348) + 0x58))();
        if (lVar7 != 0) {
          puStack_430 = &UNK_14246f6eb;
          lVar7 = (**(code **)(**(longlong **)(lVar4 + 0x348) + 0x58))();
          puStack_430 = &UNK_14246f6f6;
          cVar5 = FUN_144da28f0(*(undefined4 *)(lVar7 + 0x9c));
          if (cVar5 != '\0') {
            uStack_3d8 = CONCAT44(uStack_3d8._4_4_,0xcd6ec91);
            puStack_430 = &UNK_14246f71a;
            FUN_14246f320(&uStack_400,lVar4);
            uVar10 = (ulonglong)uRam000000014ab4344c;
            puStack_430 = &UNK_14246f731;
            FUN_145213ee0(&uStack_400,&uStack_3d8);
            if ((int)uStack_3d8 - 1U < 0xfffffffd) {
              uStack_3d8 = uVar10 | 0xffffffff00000000;
              puStack_430 = &UNK_14246f760;
              FUN_145213ee0(&uStack_3d8,aiStack_3f8);
              puStack_430 = &UNK_14246f774;
              FUN_145213ee0(&uStack_400,aiStack_3e0);
              if (aiStack_3f8[0] != aiStack_3e0[0]) {
                puStack_430 = &UNK_14246f789;
                FUN_1452b3070(&uStack_3d8);
                puStack_430 = &UNK_14246f79d;
                (**(code **)(*plVar1 + 200))(plVar1,aiStack_3f8);
                uStack_3d0 = uStack_3f0;
                puStack_430 = &UNK_14246f7b4;
                uStack_f0 = (**(code **)(*plVar1 + 0xa0))(plVar1,0);
                uStack_408 = 1;
                puStack_430 = &UNK_14246f7d3;
                FUN_1404a7310(lVar9,uStack_400,0,&uStack_3d8);
                lVar4 = *(longlong *)(lVar9 + 0x48);
                lVar7 = *(longlong *)(lVar4 + 8);
                if ((lVar7 != 0) && ((*(byte *)(lVar7 + 4) & 1) == 0)) {
                  puStack_430 = &UNK_14246f7ef;
                  uVar8 = FUN_1452cda10(*(undefined8 *)(lVar9 + 0x40));
                  puStack_430 = &UNK_14246f806;
                  FUN_1452cda60(lVar4,uVar8,1,1);
                }
                puStack_430 = &UNK_14246f813;
                JumpTo_144de1390_144de1380(auStack_5e);
              }
            }
          }
        }
      }
      return;
    }
  }
  return;
}

