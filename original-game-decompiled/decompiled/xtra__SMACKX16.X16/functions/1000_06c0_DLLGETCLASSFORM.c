
/* ==== DLLGETCLASSFORM @ 1000:06c0 ==== 
 * signature: undefined4 __stdcall16far DLLGETCLASSFORM(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6)
 * body: 1000:06c0-1000:072a
 */

undefined4 __stdcall16far
DLLGETCLASSFORM(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
               undefined2 param_5,undefined2 param_6)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int unaff_BP;
  undefined2 unaff_SS;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  char local_8;
  char *local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = (char *)s__SmackClose_4_1018_1018;
  local_14 = param_5;
  local_12 = param_6;
  local_10 = param_3;
  local_e = param_4;
  local_c = param_1;
  local_a = param_2;
  local_8 = '\0';
  FUN_1000_07e0((undefined *)0x0,0,&local_14,unaff_SS);
  if (local_8 == '\0') {
    uVar1 = 5;
    uVar2 = 0x8004;
  }
  else {
    uVar1 = 0;
    uVar2 = 0;
  }
  return CONCAT22(uVar2,uVar1);
}


