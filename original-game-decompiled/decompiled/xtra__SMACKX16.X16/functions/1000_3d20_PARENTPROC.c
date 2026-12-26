
/* ==== PARENTPROC @ 1000:3d20 ==== 
 * signature: undefined2 __stdcall16far PARENTPROC(undefined2 param_1, undefined2 param_2, uint param_3, int param_4, undefined2 param_5)
 * body: 1000:3d20-1000:3d81
 */

undefined2 __stdcall16far
PARENTPROC(undefined2 param_1,undefined2 param_2,uint param_3,int param_4,undefined2 param_5)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  if ((param_4 == 0x112) && ((param_3 & 0xfff0) == 0xf120)) {
    SETFOCUS();
    uVar1 = 0;
  }
  else {
    uVar1 = CALLWINDOWPROC(unaff_CS,param_1,param_2,param_3,param_4,param_5,
                           *(undefined2 *)((int)EXT_1018_19f0 + 0x468));
  }
  return uVar1;
}


