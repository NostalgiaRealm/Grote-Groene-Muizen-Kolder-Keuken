
/* ==== FUN_1128_04ea @ 1128:04ea ==== 
 * signature: undefined __stdcall16far FUN_1128_04ea(void)
 * body: 1128:04ea-1128:05ac;1128:05ae-1128:05d7
 */

long * __stdcall16far FUN_1128_04ea(long *param_1,undefined2 param_2,long *param_3)

{
  long *plVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  plVar1 = (long *)param_3;
  if ((-1 < (int)plVar1[1]) || (*(int *)((int)plVar1 + 0xe) != -0x4000)) {
    if (((DAT_1610_07e6 != 0) &&
        (((0 < (int)plVar1[1] && (*(int *)((int)plVar1 + 2) == 0)) && (*param_3 != 0x7fff)))) &&
       ((*(int *)((int)plVar1 + 2) != 0 || ((*(byte *)((int)plVar1 + 1) & 0x80) == 0)))) {
      puVar3 = (undefined2 *)FUN_1328_00aa();
      if (puVar3 != (undefined2 *)0x0) {
        plVar1 = (long *)*puVar3;
        uVar2 = ((undefined2 *)puVar3)[1];
        goto LAB_1128_05cd;
      }
    }
    FUN_1008_0358(param_1,param_2,0x4c0000);
    if ((int)plVar1[1] < 0) {
      FUN_1008_0204(param_1,param_2,plVar1,uVar2,0x32);
    }
    else {
      FUN_1008_0204(param_1,param_2,plVar1,uVar2,0xe);
      *(byte *)((int)param_1 + 5) = *(byte *)((int)param_1 + 5) | 0x80;
      *(undefined2 *)(param_1 + 8) = 1;
      *(undefined2 *)((int)param_1 + 0x22) = 1;
      *(undefined2 *)(param_1 + 9) = 1;
      *(undefined4 *)((int)param_1 + 0x2a) = DAT_1610_0776;
    }
    *(undefined2 *)((int)param_1 + 0xe) = 0xc000;
    *(undefined2 *)((int)param_1 + 0x32) = 0x10;
    plVar1 = param_1;
    uVar2 = param_2;
  }
LAB_1128_05cd:
  param_2 = uVar2;
  return (long *)CONCAT22(param_2,plVar1);
}


