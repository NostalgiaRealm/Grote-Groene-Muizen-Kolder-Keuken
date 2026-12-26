
/* ==== FUN_1460_0d7e @ 1460:0d7e ==== 
 * signature: undefined __cdecl16far FUN_1460_0d7e(void)
 * body: 1460:0d7e-1460:0daa
 */

undefined2 __cdecl16far FUN_1460_0d7e(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = *(int *)((int)param_1 + 4);
  uVar2 = *(undefined2 *)((int)param_1 + 6);
  *param_2 = *(undefined4 *)(iVar1 + 0x18);
  ((undefined4 *)param_2)[1] = *(undefined4 *)(iVar1 + 0x1c);
  return 0;
}


