
/* ==== FUN_1250_0526 @ 1250:0526 ==== 
 * signature: undefined __stdcall16far FUN_1250_0526(void)
 * body: 1250:0526-1250:05bc
 */

void __stdcall16far
FUN_1250_0526(int param_1,undefined2 param_2,undefined1 *param_3,undefined2 param_4)

{
  int iVar1;
  byte *pbVar2;
  undefined2 uVar3;
  long *plVar4;
  
  *param_3 = 0;
  plVar4 = (long *)FUN_10b0_082a(param_2,0x53545223);
  uVar3 = (undefined2)((ulong)plVar4 >> 0x10);
  if ((plVar4 != (long *)0x0) && (*plVar4 != 0)) {
    if ((0 < param_1) && (param_1 <= **(int **)plVar4)) {
      iVar1 = *(int *)((int)(long *)plVar4 + 2);
      pbVar2 = (byte *)((int)*plVar4 + 2);
      while (param_1 = param_1 + -1, param_1 != 0) {
        pbVar2 = pbVar2 + *pbVar2 + 1;
      }
      FUN_10f8_0016(param_3,param_4,pbVar2,iVar1);
    }
    FUN_10f8_02de(plVar4);
  }
  return;
}


