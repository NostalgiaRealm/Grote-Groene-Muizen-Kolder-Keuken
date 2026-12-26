
/* ==== DLLGETINTERFACE @ 1000:05f0 ==== 
 * signature: undefined2 __stdcall16far DLLGETINTERFACE(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:05f0-1000:0663
 */

undefined2 __stdcall16far
DLLGETINTERFACE(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined2 local_10;
  undefined2 local_e;
  code *local_c;
  code *local_a;
  
  local_10 = param_3;
  local_c = (code *)0x0;
  local_a = (code *)0x0;
  local_e = param_4;
  FUN_1000_07e0((undefined *)0x670,0x1000,&local_10,unaff_SS);
  if ((local_a == (code *)0x0) && (local_c == (code *)0x0)) {
    uVar1 = 4;
  }
  else {
    uVar1 = (*local_c)();
  }
  return uVar1;
}


