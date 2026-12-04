/* 144d0aa50 | Ghidra decompilation */

void FUN_144d0aa50(undefined8 param_1,undefined8 param_2,longlong param_3,uint *param_4,uint param_5
                  ,longlong param_6)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  uint *puVar4;
  ulonglong uVar5;
  char cStack_69;
  uint auStack_68 [2];
  undefined8 uStack_60;
  undefined4 uStack_58;
  uint *puStack_48;
  
  lVar1 = *(longlong *)(param_3 + 0x10);
  uVar2 = *(undefined8 *)(*(longlong *)(*(longlong *)(lVar1 + 0x28) + 0x98) + 0x230);
  puStack_48 = param_4;
  FUN_141848cd0(lVar1 + 0x40,auStack_68);
  if ((param_5 != 0) && ((char)auStack_68[0] != '\0')) {
    uVar5 = (ulonglong)param_5;
    do {
      auStack_68[0] = 0;
      uStack_60 = 0;
      FUN_1417f5300(lVar1 + 0x40,&cStack_69,uVar2,param_6,auStack_68);
      uVar3 = uStack_58;
      if (cStack_69 != '\x01') {
        if (9 < (auStack_68[0] & 0x1e)) {
          if ((auStack_68[0] >> 9 & 1) == 0) {
            FUN_145282af0();
          }
          else {
            FUN_141a1bbd0(auStack_68);
          }
        }
        break;
      }
      FUN_145f3b810(lVar1 + 0x58,*(undefined8 *)(lVar1 + 0x70),*(longlong *)(lVar1 + 0x60) + 1);
      *(undefined4 *)(*(longlong *)(lVar1 + 0x58) + -4 + *(longlong *)(lVar1 + 0x60) * 4) = uVar3;
      if (9 < (auStack_68[0] & 0x1e)) {
        if ((auStack_68[0] >> 9 & 1) == 0) {
          FUN_145282af0();
        }
        else {
          FUN_141a1bbd0(auStack_68);
        }
      }
      param_6 = param_6 + 0x20;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  puVar4 = puStack_48;
  uVar2 = *(undefined8 *)(lVar1 + 0x60);
  if (9 < (*puStack_48 & 0x1e)) {
    if ((*puStack_48 >> 9 & 1) == 0) {
      FUN_145282af0();
    }
    else {
      FUN_141a1bbd0(puStack_48);
    }
  }
  *puVar4 = *puVar4 & 0xffffffe0 | 3;
  puVar4[4] = (uint)uVar2;
  return;
}

