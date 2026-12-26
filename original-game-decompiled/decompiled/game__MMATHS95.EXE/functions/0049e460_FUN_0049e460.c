
/* ==== FUN_0049e460 @ 0049e460 ==== 
 * signature: undefined4 __stdcall FUN_0049e460(int * param_1)
 * body: 0049e460-0049e4a4
 */

undefined4 FUN_0049e460(int *param_1)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = *param_1;
  if (*(char *)(iVar1 + 0xb) != '\0') {
    return *(undefined4 *)(iVar1 + 0xe);
  }
  iVar1 = FUN_0049e9d0(*(short *)(iVar1 + 0x3e),0x4003,&local_4);
  if (iVar1 != 0) {
    return local_4;
  }
  return 1000;
}


