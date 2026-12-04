/* 144d0b3b0 | Ghidra decompilation */

void FUN_144d0b3b0(undefined8 param_1,undefined8 param_2,longlong param_3,uint *param_4,uint param_5
                  ,longlong param_6)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  char cStack_71;
  uint auStack_70 [2];
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined8 uStack_50;
  longlong lStack_48;
  
  lVar1 = *(longlong *)(param_3 + 0x10);
  uVar2 = *(undefined8 *)(*(longlong *)(*(longlong *)(lVar1 + 0x28) + 0x98) + 0x238);
  FUN_141848cd0(lVar1 + 0x40,auStack_70);
  if ((param_5 != 0) && ((char)auStack_70[0] != '\0')) {
    lStack_48 = lVar1 + 0x58;
    uVar4 = (ulonglong)param_5;
    uStack_50 = uVar2;
    do {
      auStack_70[0] = 0;
      uStack_68 = 0;
      FUN_1417f5300(lVar1 + 0x40,&cStack_71,uStack_50,param_6,auStack_70);
      uVar3 = uStack_60;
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
      FUN_14583c8b0(lStack_48,*(undefined8 *)(lVar1 + 0x70),*(longlong *)(lVar1 + 0x60) + 1);
      *(undefined4 *)(*(longlong *)(lVar1 + 0x58) + -4 + *(longlong *)(lVar1 + 0x60) * 4) = uVar3;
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
  uVar2 = *(undefined8 *)(lVar1 + 0x60);
  if (9 < (*param_4 & 0x1e)) {
    if ((*param_4 >> 9 & 1) == 0) {
      FUN_145282af0();
    }
    else {
      FUN_141a1bbd0(param_4);
    }
  }
  *param_4 = *param_4 & 0xffffffe0 | 3;
  param_4[4] = (uint)uVar2;
  return;
}

