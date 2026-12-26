
/* ==== FUN_1440_0c72 @ 1440:0c72 ==== 
 * signature: undefined __stdcall16far FUN_1440_0c72(void)
 * body: 1440:0c72-1440:0cd7
 */

void __stdcall16far FUN_1440_0c72(int *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  if (*(long *)((int)*(undefined4 *)param_1 + 0x3e) != 0) {
    if (*(long *)((int)*(undefined4 *)param_1 + 0x3a) != 0) {
      FUN_1008_6a8c(*(undefined4 *)(*param_1 + 0x3a),0xc,*param_1 + 0x3e,param_1[1]);
    }
    *(undefined4 *)((int)*(undefined4 *)param_1 + 0x3e) = 0;
    uVar2 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
    iVar1 = (int)*(undefined4 *)param_1;
    *(undefined2 *)(iVar1 + 0x50) = 0;
    *(undefined2 *)(iVar1 + 0x4e) = 0;
  }
  return;
}


