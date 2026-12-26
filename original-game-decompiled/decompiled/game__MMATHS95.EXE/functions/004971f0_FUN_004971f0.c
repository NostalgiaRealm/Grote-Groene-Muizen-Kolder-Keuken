
/* ==== FUN_004971f0 @ 004971f0 ==== 
 * signature: undefined1 __stdcall FUN_004971f0(int param_1)
 * body: 004971f0-00497251
 */

undefined1 FUN_004971f0(int param_1)

{
  int iVar1;
  int iVar2;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar2 = 0;
  FUN_00497260();
  iVar1 = FUN_0042b800(DAT_0050f47c);
  if (0 < iVar1) {
    do {
      FUN_004957f0(DAT_0050f47c,iVar2,&local_4,&local_c,&local_8);
      if (local_c == param_1) {
        return 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return 1;
}


