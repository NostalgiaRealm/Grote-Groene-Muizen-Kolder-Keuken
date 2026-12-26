
/* ==== FUN_1008_ba0a @ 1008:ba0a ==== 
 * signature: undefined __cdecl16far FUN_1008_ba0a(void)
 * body: 1008:ba0a-1008:ba6a
 */

void __cdecl16far FUN_1008_ba0a(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  if (DAT_1018_08d8._2_2_ != 0 || (int)DAT_1018_08d8 != 0) {
    FUN_1000_026e((int)DAT_1018_08d8,DAT_1018_08d8._2_2_,param_1,param_2,0x100);
    *(undefined1 *)((int)DAT_1018_08d8 + 0xff) = 0;
  }
  uVar1 = DAT_1018_002a;
  uVar2 = DAT_1018_002c;
  if (DAT_1018_0522._2_2_ != 0 || (int)DAT_1018_0522 != 0) {
    uVar1 = *(undefined2 *)((int)DAT_1018_0522 + 0x44);
    uVar2 = *(undefined2 *)((int)DAT_1018_0522 + 0x46);
  }
  FUN_1010_44a0(0,param_1,param_2,uVar1,uVar2,2);
  return;
}


