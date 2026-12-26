
/* ==== FUN_004cfa10 @ 004cfa10 ==== 
 * signature: undefined __stdcall FUN_004cfa10(short param_1, short param_2, undefined4 param_3)
 * body: 004cfa10-004cfbd6
 */

void FUN_004cfa10(short param_1,short param_2,undefined4 param_3)

{
  char cVar1;
  short sVar2;
  short sVar3;
  uint *puVar4;
  undefined2 uVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  short local_20;
  short local_1e;
  undefined *local_1c;
  undefined2 local_18;
  byte bStack_16;
  undefined1 uStack_15;
  undefined2 local_14;
  undefined2 uStack_12;
  char local_c [2];
  byte bStack_a;
  short local_8;
  
  iVar8 = FUN_004010c0(param_3);
  if (((iVar8 != 0) && (uVar5 = FUN_0040ec10((short)*(char *)(iVar8 + 0xe)), (char)uVar5 != '\0'))
     && (puVar4 = *(uint **)(iVar8 + 0x10), puVar4 != (uint *)0x0)) {
    if ((param_2 != 8) && (uVar9 = FUN_004cf8a0(1), (char)uVar9 == '\0')) {
      return;
    }
    cVar1 = *(char *)(iVar8 + 0x1b);
    if (((cVar1 == '\x03') && (param_2 != 8)) &&
       (*(short *)(*puVar4 + 0x20) == *(short *)(*puVar4 + 0x22))) {
      sVar2 = *(short *)(iVar8 + 0x2c);
      sVar3 = *(short *)(iVar8 + 0x28);
      FUN_00424fe0(0,(undefined2 *)local_c,&local_1e,&local_20,(int *)puVar4);
      iVar10 = FUN_0040b7c0();
      _local_18 = CONCAT12(*(undefined1 *)(iVar10 + 0x46),local_18);
      iVar10 = FUN_0040b7c0();
      _local_18 = CONCAT22(_bStack_16,*(undefined2 *)(iVar10 + 0x44));
      iVar10 = FUN_0040b7c0();
      _local_14 = CONCAT22(uStack_12,*(undefined2 *)(iVar10 + 0x4a));
      FUN_004165b0((short)_local_c);
      FUN_00416a30(local_8);
      FUN_00416a00((ushort)bStack_a);
      sVar6 = FUN_0048d5e0();
      sVar7 = FUN_004220e0(**(int **)(*puVar4 + 0x3e),0,*(short *)(*puVar4 + 0x3c));
      FUN_004165b0((short)_local_18);
      FUN_00416a30((short)_local_14);
      FUN_00416a00((ushort)bStack_16);
      if ((short)((sVar2 - sVar3) - (sVar6 + 6)) < sVar7) {
        return;
      }
    }
    FUN_00492940(cVar1 == '\x01',(int *)puVar4);
    if (DAT_00512580 != '\0') {
      FUN_00401700(&local_1c);
      FUN_00401750(*(undefined **)(*puVar4 + 0x52));
      FUN_004021b0((uint *)(iVar8 + 0x1e));
    }
    uVar9 = FUN_004cc030(param_1,param_2,puVar4,(int *)0x0);
    _local_c = CONCAT31(stack0xfffffff5,(char)uVar9);
    if (DAT_00512580 != '\0') {
      FUN_00408070();
      FUN_00401750(local_1c);
    }
    if (cVar1 == '\x01') {
      FUN_00492940('\0',(int *)puVar4);
      if (local_c[0] != '\0') {
        *(short *)(iVar8 + 0x24) = ((short *)*puVar4)[4] - *(short *)*puVar4;
        FUN_004d0f00((undefined4 *)0x0);
      }
    }
  }
  return;
}


