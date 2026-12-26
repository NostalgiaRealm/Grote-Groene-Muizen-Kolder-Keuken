
/* ==== FUN_004d4110 @ 004d4110 ==== 
 * signature: undefined4 __stdcall FUN_004d4110(uint * param_1, short param_2, char param_3)
 * body: 004d4110-004d41ab
 */

undefined4 FUN_004d4110(uint *param_1,short param_2,char param_3)

{
  undefined2 extraout_var;
  ushort *puVar1;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 uVar2;
  int iVar3;
  short sVar4;
  int local_8;
  int local_4;
  
  do {
    FUN_00436b80((byte *)&local_8);
    uVar2 = extraout_var;
    if (local_8 == 0) goto LAB_004d419f;
    if ((local_8 != 8) || (local_4 < 0x2b)) {
      sVar4 = 3;
      goto LAB_004d419a;
    }
    puVar1 = FUN_0040ff10(param_1,(ushort)local_4,'\x01',(ushort *)0x0);
    if (puVar1 == (ushort *)0x0) {
      sVar4 = 1;
      goto LAB_004d419a;
    }
    if ((*(int *)puVar1 != 2) && (param_3 == '\0')) {
      sVar4 = 6;
      goto LAB_004d419a;
    }
    iVar3 = (int)param_2;
    param_2 = param_2 + 1;
    puVar1[0] = 4;
    puVar1[1] = 0;
    *(int *)(puVar1 + 2) = iVar3;
    FUN_00436b80((byte *)&local_8);
    uVar2 = extraout_var_00;
    if (local_8 == 0) goto LAB_004d419f;
  } while ((local_8 == 8) && (local_4 == 1));
  sVar4 = 5;
LAB_004d419a:
  FUN_004d55b0(sVar4);
  uVar2 = extraout_var_01;
LAB_004d419f:
  return CONCAT22(uVar2,param_2);
}


