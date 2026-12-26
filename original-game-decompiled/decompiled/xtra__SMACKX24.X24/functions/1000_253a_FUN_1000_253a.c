
/* ==== FUN_1000_253a @ 1000:253a ==== 
 * signature: int __stdcall16far FUN_1000_253a(int param_1, undefined1 * param_2, int param_3)
 * body: 1000:253a-1000:25b0
 */

int __stdcall16far FUN_1000_253a(int param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 unaff_CS;
  bool bVar4;
  
  iVar3 = GETINSTANCEDATA(unaff_CS,2,0x16a);
  iVar1 = param_1;
  uVar2 = DAT_1008_0164;
  if (iVar3 == 2) {
    for (; DAT_1008_016a = uVar2, 0 < iVar1; iVar1 = iVar1 + -1) {
      *(undefined1 *)CONCAT22(param_3,param_2) = *(undefined1 *)CONCAT22(param_3,param_2);
      bVar4 = (undefined1 *)0xfffe < param_2;
      param_2 = param_2 + 1;
      param_3 = param_3 + (uint)bVar4;
      uVar2 = DAT_1008_016a;
    }
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


