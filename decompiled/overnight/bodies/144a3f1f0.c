/* 144a3f1f0 | Ghidra decompilation */

void FUN_144a3f1f0(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong *puVar8;
  undefined1 auStack_88 [8];
  undefined8 uStack_80;
  ulonglong uStack_78;
  longlong lStack_70;
  ulonglong uStack_68;
  longlong lStack_60;
  ulonglong uStack_58;
  longlong lStack_50;
  ulonglong uStack_48;
  longlong lStack_40;
  
  JumpTo_1400050a0_140073530
            (auStack_88,*(undefined4 *)(param_1 + 0xa70),*(undefined4 *)(param_1 + 0xa74));
  cVar3 = JumpTo_144da3560_144da3550(uStack_80);
  if (cVar3 != '\0') {
    puVar8 = &uStack_78;
    uStack_48 = 0;
    lStack_40 = 0;
    uStack_58 = 0;
    lStack_50 = 0;
    uStack_68 = 0;
    lStack_60 = 0;
    uStack_78 = 0;
    lStack_70 = 0;
    FUN_1431abbf0(*(undefined8 *)(param_2 + 8),&uStack_48,&uStack_68,&uStack_58,puVar8);
    lVar2 = lStack_40;
    uVar1 = uStack_48 >> 0x20;
    if (uVar1 != 0) {
      lVar6 = 0;
      do {
        if (*(int *)(lVar2 + lVar6) != 0) {
          FUN_14315d550(auStack_88,*(int *)(lVar2 + lVar6),*(undefined1 *)(lVar2 + 4 + lVar6),0);
        }
        lVar6 = lVar6 + 8;
      } while (uVar1 * 8 != lVar6);
    }
    lVar6 = lStack_60;
    uVar1 = uStack_68 >> 0x20;
    if (uVar1 != 0) {
      lVar7 = 0;
      do {
        if (*(int *)(lVar6 + lVar7) != 0) {
          puVar8 = (ulonglong *)((ulonglong)puVar8 & 0xffffffffffffff00);
          FUN_14315da00(auStack_88,*(int *)(lVar6 + lVar7),*(undefined4 *)(lVar6 + 4 + lVar7),0,
                        puVar8);
        }
        lVar7 = lVar7 + 8;
      } while (uVar1 * 8 != lVar7);
    }
    lVar7 = lStack_50;
    uVar1 = uStack_58 >> 0x20;
    if (uVar1 != 0) {
      lVar4 = 0;
      do {
        if (*(int *)(lVar7 + lVar4) != 0) {
          FUN_14315e000(auStack_88,*(int *)(lVar7 + lVar4),*(undefined4 *)(lVar7 + 4 + lVar4),0);
        }
        lVar4 = lVar4 + 8;
      } while (uVar1 * 8 != lVar4);
    }
    lVar4 = lStack_70;
    uVar1 = uStack_78 >> 0x20;
    if (uVar1 != 0) {
      lVar5 = 0;
      do {
        if (*(int *)(lVar4 + lVar5) != 0) {
          FUN_1416e2820(auStack_88,*(int *)(lVar4 + lVar5),*(undefined4 *)(lVar4 + 4 + lVar5),0);
        }
        lVar5 = lVar5 + 8;
      } while (uVar1 * 8 != lVar5);
    }
    if (lVar4 != 0) {
      FreeGameMemory(lVar4);
    }
    if (lVar6 != 0) {
      FreeGameMemory(lVar6);
    }
    if (lVar7 != 0) {
      FreeGameMemory(lVar7);
    }
    if (lVar2 != 0) {
      FreeGameMemory(lVar2);
    }
  }
  return;
}

