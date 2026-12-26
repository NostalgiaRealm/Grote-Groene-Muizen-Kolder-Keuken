
/* ==== FUN_1540_0fa4 @ 1540:0fa4 ==== 
 * signature: undefined __stdcall16far FUN_1540_0fa4(void)
 * body: 1540:0fa4-1540:0ff6;1540:0ff8-1540:1013
 */

void __stdcall16far
FUN_1540_0fa4(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined2 local_a [2];
  undefined2 local_6 [2];
  
  cVar1 = FUN_1090_02c6(local_6,unaff_SS,param_3);
  if (cVar1 != '\0') {
    cVar1 = FUN_1090_02c6(local_a,unaff_SS,param_2);
    if (cVar1 != '\0') {
      cVar1 = FUN_1540_1170();
      if (cVar1 != '\0') {
        cVar1 = FUN_1540_1170();
        if (cVar1 != '\0') {
          if (param_4 == '\0') {
            cVar1 = FUN_1578_079a(local_a[0],local_6[0]);
          }
          else {
            cVar1 = FUN_1578_07ac(local_a[0],local_6[0]);
          }
          uVar2 = (undefined2)((ulong)param_1 >> 0x10);
          *(int *)((int)param_1 + 4) = (int)cVar1;
          *(int *)((int)param_1 + 6) = (int)cVar1 >> 0xf;
        }
      }
    }
  }
  return;
}


