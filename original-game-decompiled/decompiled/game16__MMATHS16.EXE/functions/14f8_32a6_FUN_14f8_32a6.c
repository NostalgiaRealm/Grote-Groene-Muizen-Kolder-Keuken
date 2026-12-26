
/* ==== FUN_14f8_32a6 @ 14f8:32a6 ==== 
 * signature: undefined __stdcall16far FUN_14f8_32a6(void)
 * body: 14f8:32a6-14f8:32fa;14f8:32fc-14f8:334d
 */

uint __stdcall16far
FUN_14f8_32a6(undefined4 *param_1,int *param_2,int param_3,int *param_4,int *param_5,
             undefined2 param_6)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  iVar1 = param_5[1];
  piVar2 = (int *)*(int *)(*param_5 + 0xc);
  iVar4 = *param_4;
  piVar3 = piVar2;
  if (iVar4 < (int)piVar2) {
    piVar3 = (int *)(iVar4 * 0xc + *param_5 + 0x14);
    piVar5 = piVar3;
    do {
      if (*piVar5 != -1) {
        if (param_3 != 0 || param_2 != (int *)0x0) {
          *param_2 = *piVar5;
        }
        if (param_1 != (undefined4 *)0x0) {
          *param_1 = *(undefined4 *)(piVar5 + 2);
          ((undefined4 *)param_1)[1] = *(undefined4 *)(piVar5 + 4);
        }
        *param_4 = iVar4 + 1;
        return CONCAT11((char)((uint)(iVar4 + 1) >> 8),1);
      }
      piVar5 = piVar5 + 6;
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)piVar2);
  }
  return (uint)piVar3 & 0xff00;
}


