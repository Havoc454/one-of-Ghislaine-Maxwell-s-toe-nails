/* 143676b40 | Ghidra decompilation */

void FUN_143676b40(longlong *param_1)

{
  uint *puVar1;
  longlong lVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  longlong lVar6;
  uint uVar7;
  
  lVar6 = *param_1;
  lVar2 = param_1[10];
  cVar3 = FUN_1436650e0(*(undefined4 *)(*(longlong *)(lVar6 + 0x158) + 4),
                        *(undefined8 *)(*(longlong *)(lVar6 + 0x158) + 8),param_1 + 1,(int)lVar2);
  if (cVar3 == '\0') {
    uVar5 = AllocateGameMemory16(0xd8);
    InitObject_VTable_1464850c0_143676740(uVar5,param_1 + 1);
    FUN_143664710(uVar5,lVar6 + 0x10,(int)lVar2);
    puVar1 = *(uint **)(lVar6 + 0x158);
    uVar4 = puVar1[1];
    if (uVar4 == *puVar1) {
      uVar7 = 1;
      if (1 < uVar4) {
        uVar7 = uVar4 >> 1;
      }
      lVar6 = AllocateGameMemoryAligned(8,(ulonglong)(uVar7 + uVar4) * 8);
      if ((ulonglong)puVar1[1] != 0) {
        Import_memcpy_145f40560(lVar6,*(undefined8 *)(puVar1 + 2),(ulonglong)puVar1[1] << 3);
      }
      if (*(longlong *)(puVar1 + 2) != 0) {
        FreeGameMemory();
      }
      *(longlong *)(puVar1 + 2) = lVar6;
      *puVar1 = uVar7 + uVar4;
      uVar4 = puVar1[1];
    }
    else {
      lVar6 = *(longlong *)(puVar1 + 2);
    }
    puVar1[1] = uVar4 + 1;
    *(undefined8 *)(lVar6 + (ulonglong)uVar4 * 8) = uVar5;
  }
  return;
}

