
/* ==== FUN_1000_9b76 @ 1000:9b76 ==== 
 * signature: undefined __cdecl16near FUN_1000_9b76(void)
 * body: 1000:9b76-1000:9c18
 */

undefined2 __cdecl16near FUN_1000_9b76(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined1 local_10a [256];
  undefined2 local_a;
  undefined2 local_8;
  int local_6;
  int *local_4;
  
  LSTRCPY(unaff_CS,param_1,param_2,local_10a);
  FUN_1000_98a4(local_10a);
  uVar1 = 0;
  if (DAT_1008_03d0 != 0) {
    local_4 = (int *)_LOPEN(0x1070,0,param_1);
    if (-1 < (int)local_4) {
      piVar4 = &local_6;
      piVar3 = (int *)0x2;
      piVar2 = (int *)0x1070;
      _LREAD(0x1070,2,piVar4,unaff_SS);
      if (local_6 == 0x5a4d) {
        _LLSEEK(0x1070,0,0x3c,0);
        piVar4 = local_4;
        _LREAD(0x1070,4,&local_a,unaff_SS);
        piVar3 = local_4;
        _LLSEEK(0x1070,0,local_a,local_8);
        piVar2 = local_4;
        _LREAD(0x1070,2,&local_6,unaff_SS);
        if (local_6 == 0x4550) {
          uVar1 = 1;
        }
      }
      _LCLOSE(0x1070,local_4,piVar2,piVar3,piVar4);
    }
  }
  return uVar1;
}


