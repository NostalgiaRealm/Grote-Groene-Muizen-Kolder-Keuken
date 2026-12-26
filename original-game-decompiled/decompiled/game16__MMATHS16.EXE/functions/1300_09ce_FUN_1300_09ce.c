
/* ==== FUN_1300_09ce @ 1300:09ce ==== 
 * signature: undefined __stdcall16far FUN_1300_09ce(void)
 * body: 1300:09ce-1300:0aa9
 */

int * __stdcall16far
FUN_1300_09ce(int *param_1,undefined2 param_2,undefined2 param_3,uint param_4,int param_5,
             undefined2 param_6)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined2 unaff_SS;
  undefined1 local_14 [10];
  int local_a;
  int *local_8;
  int local_4;
  
  *param_1 = -1;
  local_8 = (int *)*(undefined4 *)(param_5 + 0x9c);
  piVar1 = (int *)*(int *)local_8;
  local_a = ((int *)local_8)[1];
  piVar4 = piVar1 + 1;
  local_4 = 1;
  if (0 < *piVar1 + 1) {
    do {
      if ((((*(byte *)(piVar4 + 6) & 0x7f) == param_4) &&
          (cVar2 = FUN_1010_0b22(local_14,unaff_SS,param_2,param_3,piVar4 + 2,local_a),
          cVar2 != '\0')) &&
         ((iVar3 = FUN_1360_0fde(8,piVar4 + 2,local_a,local_14,unaff_SS), iVar3 != 0 ||
          (iVar3 = FUN_1360_0fde(8,param_2,param_3,local_14,unaff_SS), iVar3 != 0)))) {
        *param_1 = local_4;
        break;
      }
      piVar4 = (int *)((int)piVar4 + (*(byte *)((int)piVar4 + 0xd) + 1 & 0xfffe) + 0xe);
      local_4 = local_4 + 1;
    } while (local_4 <= **(int **)local_8 + 1);
  }
  return (int *)CONCAT22(local_a,piVar4);
}


