
/* ==== FUN_004251f0 @ 004251f0 ==== 
 * signature: undefined __stdcall FUN_004251f0(int * param_1)
 * body: 004251f0-00425344
 */

void FUN_004251f0(int *param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  DWORD DVar7;
  uint *puVar8;
  short sVar9;
  undefined *local_4;
  
  iVar1 = *param_1;
  uVar4 = FUN_0040ec10((short)*(char *)(iVar1 + 0xe));
  sVar9 = 0;
  if ((char)uVar4 != '\0') {
    iVar5 = FUN_00412ce0((short)param_1[1]);
    *(undefined4 *)(iVar1 + 0x10) = 0;
    iVar6 = FUN_00402540(*(int *)(iVar1 + 0x14));
    DVar7 = iVar6 + 0x5c;
    if (0x3fb < *(short *)(iVar5 + 8)) {
      piVar2 = (int *)**(int **)(iVar1 + 0x14);
      DVar7 = piVar2[1] + piVar2[2] + *piVar2;
    }
    cVar3 = FUN_004253d0(DVar7);
    if (cVar3 == '\0') {
      sVar9 = -0x6c;
    }
    else {
      FUN_00401700(&local_4);
      FUN_00401750(DAT_00512ac6);
      FUN_00418cd0();
      puVar8 = FUN_00424cc0((undefined4 *)(iVar1 + 0x26),(undefined4 *)(iVar1 + 0x26));
      *(uint **)(iVar1 + 0x10) = puVar8;
      FUN_00418cd0();
      if (*(int **)(iVar1 + 0x10) == (int *)0x0) {
        sVar9 = -0x6c;
      }
      else {
        if ((*(byte *)(iVar1 + 0x31) & 4) != 0) {
          *(undefined2 *)(**(int **)(iVar1 + 0x10) + 0x48) = 0xffff;
        }
        FUN_00425130((undefined4 *)(iVar1 + 0x14),(undefined4 *)(iVar1 + 0x10));
        sVar9 = DAT_005125be;
        if (DAT_005125be == 0) {
          *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(**(int **)(iVar1 + 0x10) + 0x3e);
          *(undefined2 *)(**(int **)(iVar1 + 0x10) + 0x3a) = *(undefined2 *)(iVar1 + 0x1c);
          *(byte *)(iVar1 + 0xd) = *(byte *)(iVar1 + 0xd) | 8;
          if (0x45a < *(short *)(iVar5 + 8)) {
            FUN_00423b50(*(int **)(iVar5 + 10),param_1[1]);
          }
          FUN_00423130(*(int **)(iVar1 + 0x10));
          FUN_00422cd0(iVar1,'\x01');
          FUN_00401750(local_4);
          sVar9 = 0;
        }
      }
    }
  }
  if (sVar9 != 0) {
    if (*(uint **)(iVar1 + 0x10) != (uint *)0x0) {
      FUN_00436fe0(*(uint **)(iVar1 + 0x10));
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    FUN_0041fb50((undefined4 *)(iVar1 + 0x14));
    DAT_005125be = sVar9;
  }
  return;
}


