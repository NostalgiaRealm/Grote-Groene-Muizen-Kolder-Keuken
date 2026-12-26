
/* ==== FUN_10f8_1e86 @ 10f8:1e86 ==== 
 * signature: undefined __stdcall16far FUN_10f8_1e86(void)
 * body: 10f8:1e86-10f8:1f6a
 */

void __stdcall16far FUN_10f8_1e86(undefined4 *param_1,undefined2 param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 in_DX;
  long lVar9;
  int local_c;
  undefined4 local_a;
  int *local_6;
  
  lVar9 = 6;
  uVar4 = FUN_1018_045e(*param_1);
  iVar6 = (int)(CONCAT22(in_DX,uVar4) / lVar9);
  iVar5 = iVar6 + -1;
  iVar6 = (iVar6 + 1) * 8;
  FUN_1218_0a96(iVar6,iVar6 >> 0xf,param_1,param_2);
  iVar6 = FUN_1088_0204();
  if (iVar6 == 0) {
    piVar2 = (int *)*param_1;
    piVar1 = (int *)*piVar2;
    iVar6 = ((int *)piVar2)[1];
    if (-1 < iVar5) {
      local_6 = piVar1 + iVar5 * 3;
      local_a = (int *)CONCAT22(iVar6,piVar1 + iVar5 * 4 + 5);
      local_c = iVar5;
      do {
        uVar4 = (undefined2)((ulong)local_a >> 0x10);
        *(undefined4 *)local_a = *(undefined4 *)local_6;
        ((int *)local_a)[2] = local_6[2];
        local_6 = local_6 + -3;
        local_a = (int *)CONCAT22(uVar4,(int *)local_a + -4);
        local_c = local_c + -1;
      } while (-1 < local_c);
    }
    iVar7 = 0;
    piVar3 = piVar1;
    if (-1 < iVar5) {
      do {
        iVar8 = iVar7 + 1;
        piVar3[4] = iVar7;
        iVar7 = iVar8;
        piVar3 = piVar3 + 4;
      } while (iVar8 <= iVar5);
    }
    piVar1[2] = 0;
    piVar1[3] = iVar5;
  }
  return;
}


