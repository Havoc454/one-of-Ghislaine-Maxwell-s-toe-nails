/* 141a47f50 | Ghidra decompilation */

void FUN_141a47f50(undefined8 param_1,undefined8 param_2,longlong param_3,uint *param_4,uint param_5
                  ,longlong param_6)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  char cStack_61;
  uint auStack_60 [2];
  undefined8 uStack_58;
  
  lVar2 = *(longlong *)(param_3 + 0x10);
  lVar1 = lVar2 + 0x40;
  lVar4 = FUN_140d64af0(*(undefined8 *)(lVar2 + 0x28));
  uVar3 = *(undefined8 *)(*(longlong *)(lVar4 + 0x28) + 0xd8);
  FUN_141848cd0(lVar1,auStack_60);
  if ((param_5 != 0) && ((char)auStack_60[0] != '\0')) {
    uVar5 = (ulonglong)param_5;
    do {
      auStack_60[0] = 0;
      uStack_58 = 0;
      FUN_1417f5300(lVar1,&cStack_61,uVar3,param_6,auStack_60);
      if (cStack_61 != '\x01') {
        if (9 < (auStack_60[0] & 0x1e)) {
          if ((auStack_60[0] >> 9 & 1) == 0) {
            FUN_145282af0();
          }
          else {
            FUN_141a1bbd0(auStack_60);
          }
        }
        break;
      }
      FUN_141a480a0(lVar1,auStack_60);
      if (9 < (auStack_60[0] & 0x1e)) {
        if ((auStack_60[0] >> 9 & 1) == 0) {
          FUN_145282af0(auStack_60);
        }
        else {
          FUN_141a1bbd0(auStack_60);
        }
      }
      param_6 = param_6 + 0x20;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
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

