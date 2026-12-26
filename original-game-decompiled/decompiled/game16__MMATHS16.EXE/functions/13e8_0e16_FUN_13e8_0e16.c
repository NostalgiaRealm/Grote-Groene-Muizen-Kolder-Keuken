
/* ==== FUN_13e8_0e16 @ 13e8:0e16 ==== 
 * signature: undefined __stdcall16far FUN_13e8_0e16(void)
 * body: 13e8:0e16-13e8:0ec2
 */

void __stdcall16far FUN_13e8_0e16(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined2 uVar8;
  
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  piVar3 = (int *)*(undefined4 *)((int)param_1 + 0x14);
  uVar8 = *(undefined2 *)((int)param_1 + 0x16);
  piVar4 = (int *)piVar3;
  piVar7 = (int *)*piVar4;
  iVar1 = piVar4[1];
  piVar7[5] = -1;
  piVar7[6] = -1;
  piVar7[7] = -1;
  iVar2 = piVar7[3];
  piVar7[iVar2 * 4 + 5] = 0;
  piVar7[iVar2 * 4 + 6] = 0;
  piVar7[iVar2 * 4 + 7] = 0;
  FUN_1220_0184(piVar3);
  piVar7[2] = 0;
  if (-1 < iVar2) {
    iVar5 = 0;
    do {
      piVar7 = piVar7 + 4;
      iVar6 = iVar5 + 1;
      *piVar7 = iVar5;
      iVar5 = iVar6;
    } while (iVar6 <= iVar2);
  }
  return;
}


