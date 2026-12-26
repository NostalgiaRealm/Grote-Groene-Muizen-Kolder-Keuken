
/* ==== FUN_1008_0fb2 @ 1008:0fb2 ==== 
 * signature: undefined __cdecl16far FUN_1008_0fb2(void)
 * body: 1008:0fb2-1008:0fdc
 */

int __cdecl16far FUN_1008_0fb2(undefined4 param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined2 uVar3;
  
  if (param_2 == 0) {
    param_2 = 1;
  }
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  puVar1 = (undefined2 *)*(int *)(iVar2 + 6);
  *puVar1 = *(undefined2 *)(iVar2 + 8);
  puVar1[1] = *(undefined2 *)(iVar2 + 10);
  return param_2;
}


