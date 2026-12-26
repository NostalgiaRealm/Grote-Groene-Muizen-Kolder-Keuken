
/* ==== FUN_1550_0d3c @ 1550:0d3c ==== 
 * signature: undefined __stdcall16far FUN_1550_0d3c(void)
 * body: 1550:0d3c-1550:0dea;1550:0dec-1550:0df3
 */

undefined2 __stdcall16far
FUN_1550_0d3c(int *param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  undefined2 uVar7;
  long lVar8;
  
  iVar1 = *param_1;
  iVar2 = param_1[2];
  iVar3 = param_1[4];
  iVar4 = param_1[6];
  lVar8 = FUN_1010_02c0(*param_3);
  uVar7 = (undefined2)((ulong)lVar8 >> 0x10);
  iVar6 = (int)lVar8;
  if (lVar8 != 0) {
    FUN_1010_0122(*param_3);
    cVar5 = FUN_1058_0bba();
    if (cVar5 != '\0') {
      cVar5 = FUN_10c0_0000(*param_3);
      if (cVar5 != '\0') {
        *(int *)(iVar6 + 0x2c) = (*(int *)(iVar6 + 0x28) - iVar2) + iVar4;
        *(int *)(iVar6 + 0x2e) = iVar3 - iVar1;
        FUN_10d8_04aa(0,*param_3);
        FUN_1550_0000();
        return 1;
      }
    }
  }
  return 0;
}


