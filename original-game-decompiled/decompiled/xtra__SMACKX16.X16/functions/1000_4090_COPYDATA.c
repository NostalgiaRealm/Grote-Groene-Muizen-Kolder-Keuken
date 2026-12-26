
/* ==== COPYDATA @ 1000:4090 ==== 
 * signature: undefined __stdcall16far COPYDATA(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7)
 * body: 1000:4090-1000:40dd
 */

void __stdcall16far
COPYDATA(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
        undefined2 param_5,undefined2 param_6,undefined2 param_7)

{
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  char *local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = (char *)s__SmackClose_4_1018_1018;
  local_10 = param_5;
  local_e = param_6;
  local_c = param_3;
  local_a = param_4;
  local_8 = param_1;
  local_6 = param_2;
  SENDMESSAGE(unaff_CS,&local_10,unaff_SS,param_7,0x4a);
  return;
}


