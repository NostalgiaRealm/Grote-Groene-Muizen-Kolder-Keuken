
/* ==== FUN_1540_11a0 @ 1540:11a0 ==== 
 * signature: undefined __stdcall16far FUN_1540_11a0(void)
 * body: 1540:11a0-1540:11c0;1540:11c2-1540:11d7
 */

undefined1 __stdcall16far FUN_1540_11a0(undefined4 param_1,long *param_2)

{
  long lVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  if (*param_2 == 1) {
    lVar1 = ((long *)param_2)[1];
    FUN_1080_0f3a((int)param_1,(int)((ulong)param_1 >> 0x10),(int)lVar1,(int)((ulong)lVar1 >> 0x10))
    ;
    return 1;
  }
  lVar1 = ((long *)param_2)[1];
  FUN_1500_64c2((int)*param_2,(int)((ulong)*param_2 >> 0x10),(int)lVar1,(int)((ulong)lVar1 >> 0x10),
                10);
  return 0;
}


