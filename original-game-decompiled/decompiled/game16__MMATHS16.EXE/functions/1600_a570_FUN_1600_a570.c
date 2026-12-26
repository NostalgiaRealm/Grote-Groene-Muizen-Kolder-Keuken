
/* ==== FUN_1600_a570 @ 1600:a570 ==== 
 * signature: undefined __cdecl16far FUN_1600_a570(void)
 * body: 1600:a570-1600:a5d7
 */

int __cdecl16far FUN_1600_a570(int param_1,uint param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int in_DX;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  if (-1 < (int)param_2) {
    if (0 < (int)param_2) goto LAB_1600_a583;
    do {
      if (param_1 == 0) break;
LAB_1600_a583:
      do {
        iVar2 = FUN_15b8_14bc(param_1,param_2);
        if (in_DX != 0 || iVar2 != 0) {
          *param_3 = param_1;
          ((int *)param_3)[1] = param_2;
          return iVar2;
        }
        uVar1 = param_2 & 1;
        param_2 = (int)param_2 >> 1;
        param_1 = (int)(CONCAT12(uVar1 != 0,param_1) >> 1);
        in_DX = 0;
      } while (0 < (int)param_2);
    } while (-1 < (int)param_2);
  }
  ((int *)param_3)[1] = 0;
  *param_3 = 0;
  return 0;
}


