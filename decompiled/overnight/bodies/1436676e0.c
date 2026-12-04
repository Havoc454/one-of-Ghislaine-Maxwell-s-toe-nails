/* 1436676e0 | Ghidra decompilation */

void FUN_1436676e0(longlong *param_1)

{
  undefined4 uVar1;
  uint *puVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  longlong lVar6;
  uint uVar7;
  
  lVar6 = *param_1;
  uVar1 = *(undefined4 *)((longlong)param_1 + 0x4c);
  cVar3 = FUN_1436650e0(*(undefined4 *)(*(longlong *)(lVar6 + 0x148) + 4),
                        *(undefined8 *)(*(longlong *)(lVar6 + 0x148) + 8),param_1 + 1,uVar1);
  if (cVar3 == '\0') {
    uVar5 = AllocateGameMemory16(0xd8);
    InitObject_VTable_146485110_1436672e0(uVar5,param_1 + 1);
    FUN_143664710(uVar5,lVar6 + 0x10,uVar1);
    puVar2 = *(uint **)(lVar6 + 0x148);
    uVar4 = puVar2[1];
    if (uVar4 == *puVar2) {
      uVar7 = 1;
      if (1 < uVar4) {
        uVar7 = uVar4 >> 1;
      }
      lVar6 = AllocateGameMemoryAligned(8,(ulonglong)(uVar7 + uVar4) * 8);
      if ((ulonglong)puVar2[1] != 0) {
        Import_memcpy_145f40560(lVar6,*(undefined8 *)(puVar2 + 2),(ulonglong)puVar2[1] << 3);
      }
      if (*(longlong *)(puVar2 + 2) != 0) {
        FreeGameMemory();
      }
      *(longlong *)(puVar2 + 2) = lVar6;
      *puVar2 = uVar7 + uVar4;
      uVar4 = puVar2[1];
    }
    else {
      lVar6 = *(longlong *)(puVar2 + 2);
    }
    puVar2[1] = uVar4 + 1;
    *(undefined8 *)(lVar6 + (ulonglong)uVar4 * 8) = uVar5;
  }
  return;
}

