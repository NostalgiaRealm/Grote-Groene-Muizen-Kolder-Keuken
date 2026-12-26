
/* ==== FUN_00417310 @ 00417310 ==== 
 * signature: undefined __stdcall FUN_00417310(int * param_1, short param_2)
 * body: 00417310-004173e9
 */

void FUN_00417310(int *param_1,short param_2)

{
  int iVar1;
  uint *puVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = DAT_0051965c;
  if (param_2 == 0) {
    DAT_0051965c = DAT_0051965c + -1;
    if (DAT_0051965c == 0) {
      if (DAT_00519658 != (uint *)0x0) {
        FUN_0040e190(DAT_00519658);
        FUN_004100a0(DAT_00519658);
      }
      FUN_00401750(DAT_0050f440);
    }
  }
  else {
    DAT_0051965c = DAT_0051965c + 1;
    if (iVar1 == 0) {
      FUN_00401700(&DAT_0050f440);
      FUN_00401750(*(undefined **)(*param_1 + 0x52));
      DAT_00519658 = (uint *)FUN_0040f800();
      if (DAT_00519658 != (uint *)0x0) {
        FUN_0040e1f0((int *)DAT_00519658);
        puVar2 = (uint *)FUN_0040f800();
        if (puVar2 != (uint *)0x0) {
          local_8 = *(undefined4 *)(*param_1 + 8);
          local_4 = *(undefined4 *)(*param_1 + 0xc);
          FUN_0040e1c0((int *)puVar2,(undefined2 *)&local_8);
          FUN_00401b80((int *)DAT_00519658,(int *)puVar2,(int *)puVar2);
          FUN_0040e190(puVar2);
          FUN_004100a0(puVar2);
          return;
        }
      }
    }
  }
  return;
}


