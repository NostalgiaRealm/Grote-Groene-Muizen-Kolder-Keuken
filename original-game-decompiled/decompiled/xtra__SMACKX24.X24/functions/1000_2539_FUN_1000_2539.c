
/* ==== FUN_1000_2539 @ 1000:2539 ==== 
 * signature: int __stdcall16near FUN_1000_2539(undefined2 param_1, int param_2, undefined1 * param_3, int param_4)
 * body: 1000:2539-1000:2539
 */

int FUN_1000_2539(undefined2 param_1,int param_2,undefined1 *param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 unaff_CS;
  bool bVar4;
  
  iVar3 = GETINSTANCEDATA(unaff_CS,2,0x16a);
  iVar1 = param_2;
  uVar2 = DAT_1008_0164;
  if (iVar3 == 2) {
    for (; DAT_1008_016a = uVar2, 0 < iVar1; iVar1 = iVar1 + -1) {
      *(undefined1 *)CONCAT22(param_4,param_3) = *(undefined1 *)CONCAT22(param_4,param_3);
      bVar4 = (undefined1 *)0xfffe < param_3;
      param_3 = param_3 + 1;
      param_4 = param_4 + (uint)bVar4;
      uVar2 = DAT_1008_016a;
    }
  }
  else {
    param_2 = 0;
  }
  return param_2;
}


