/* 144d09e80 | Ghidra decompilation */

void FUN_144d09e80(undefined8 param_1,undefined8 param_2,longlong param_3,uint *param_4,uint param_5
                  ,longlong param_6)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  longlong lVar5;
  char cStack_71;
  uint auStack_70 [2];
  undefined8 uStack_68;
  longlong lStack_60;
  longlong lStack_50;
  longlong lStack_48;
  
  lVar2 = *(longlong *)(param_3 + 0x10);
  lVar5 = lVar2 + 0x40;
  uVar3 = *(undefined8 *)(*(longlong *)(*(longlong *)(lVar2 + 0x28) + 0x98) + 0x240);
  FUN_141848cd0(lVar5,auStack_70);
  if ((param_5 != 0) && ((char)auStack_70[0] != '\0')) {
    lStack_48 = lVar2 + 0x58;
    uVar4 = (ulonglong)param_5;
    lStack_50 = lVar5;
    do {
      auStack_70[0] = 0;
      uStack_68 = 0;
      FUN_1417f5300(lVar5,&cStack_71,uVar3,param_6,auStack_70);
      lVar5 = lStack_60;
      if (cStack_71 != '\x01') {
        if (9 < (auStack_70[0] & 0x1e)) {
          if ((auStack_70[0] >> 9 & 1) == 0) {
            FUN_145282af0();
          }
          else {
            FUN_141a1bbd0(auStack_70);
          }
        }
        break;
      }
      if (lStack_60 != 0) {
        *(int *)(lStack_60 + 0x18) = *(int *)(lStack_60 + 0x18) + 1;
      }
      FUN_1458d7230(lStack_48,*(undefined8 *)(lVar2 + 0x70),*(longlong *)(lVar2 + 0x60) + 1);
      if (lVar5 == 0) {
        *(undefined8 *)(*(longlong *)(lVar2 + 0x58) + -8 + *(longlong *)(lVar2 + 0x60) * 8) = 0;
      }
      else {
        iVar1 = *(int *)(lVar5 + 0x18);
        *(longlong *)(*(longlong *)(lVar2 + 0x58) + -8 + *(longlong *)(lVar2 + 0x60) * 8) = lVar5;
        if (iVar1 == 0) {
          FUN_140d0a190(lVar5);
        }
      }
      lVar5 = lStack_50;
      if (9 < (auStack_70[0] & 0x1e)) {
        if ((auStack_70[0] >> 9 & 1) == 0) {
          FUN_145282af0();
        }
        else {
          FUN_141a1bbd0(auStack_70);
        }
      }
      param_6 = param_6 + 0x20;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  uVar3 = *(undefined8 *)(lVar2 + 0x60);
  if (9 < (*param_4 & 0x1e)) {
    if ((*param_4 >> 9 & 1) == 0) {
      FUN_145282af0();
    }
    else {
      FUN_141a1bbd0(param_4);
    }
  }
  *param_4 = *param_4 & 0xffffffe0 | 3;
  param_4[4] = (uint)uVar3;
  return;
}

