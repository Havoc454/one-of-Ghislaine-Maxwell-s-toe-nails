/* 144d0a4e0 | Ghidra decompilation */

void FUN_144d0a4e0(undefined8 param_1,undefined8 param_2,longlong param_3,uint *param_4,uint param_5
                  ,longlong param_6)

{
  longlong lVar1;
  undefined8 uVar2;
  uint *puVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  char cStack_81;
  uint auStack_80 [2];
  undefined8 uStack_78;
  undefined8 uStack_70;
  uint *puStack_60;
  
  lVar1 = *(longlong *)(param_3 + 0x10);
  uVar2 = *(undefined8 *)(*(longlong *)(*(longlong *)(lVar1 + 0x28) + 0x98) + 0x228);
  puStack_60 = param_4;
  FUN_141848cd0(lVar1 + 0x40,auStack_80);
  if ((param_5 != 0) && ((char)auStack_80[0] != '\0')) {
    uVar4 = (ulonglong)param_5;
    do {
      auStack_80[0] = 0;
      uStack_78 = 0;
      FUN_1417f5300(lVar1 + 0x40,&cStack_81,uVar2,param_6,auStack_80);
      if (cStack_81 != '\x01') {
        if (9 < (auStack_80[0] & 0x1e)) {
          if ((auStack_80[0] >> 9 & 1) == 0) {
            FUN_145282af0();
          }
          else {
            FUN_141a1bbd0(auStack_80);
          }
        }
        break;
      }
      uVar5 = uStack_70;
      FUN_145f3b8d0(lVar1 + 0x58,*(undefined8 *)(lVar1 + 0x70),*(longlong *)(lVar1 + 0x60) + 1);
      *(undefined8 *)(*(longlong *)(lVar1 + 0x58) + -8 + *(longlong *)(lVar1 + 0x60) * 8) = uVar5;
      if (9 < (auStack_80[0] & 0x1e)) {
        if ((auStack_80[0] >> 9 & 1) == 0) {
          FUN_145282af0();
        }
        else {
          FUN_141a1bbd0(auStack_80);
        }
      }
      param_6 = param_6 + 0x20;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  puVar3 = puStack_60;
  uVar2 = *(undefined8 *)(lVar1 + 0x60);
  if (9 < (*puStack_60 & 0x1e)) {
    if ((*puStack_60 >> 9 & 1) == 0) {
      FUN_145282af0();
    }
    else {
      FUN_141a1bbd0(puStack_60);
    }
  }
  *puVar3 = *puVar3 & 0xffffffe0 | 3;
  puVar3[4] = (uint)uVar2;
  return;
}

