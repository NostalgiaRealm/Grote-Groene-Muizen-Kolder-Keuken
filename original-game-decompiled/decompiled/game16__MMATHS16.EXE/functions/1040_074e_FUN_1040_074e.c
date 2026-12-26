
/* ==== FUN_1040_074e @ 1040:074e ==== 
 * signature: undefined __stdcall16far FUN_1040_074e(void)
 * body: 1040:074e-1040:0788;1040:078a-1040:079c;1040:079e-1040:07f1
 */

void __stdcall16far
FUN_1040_074e(undefined2 param_1,undefined2 param_2,undefined4 *param_3,char *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if ((((char *)param_4)[1] == '\0') && (*param_4 == '\0')) {
    uVar1 = *param_3;
    uVar2 = ((undefined4 *)param_3)[1];
    uVar3 = **(undefined4 **)((char *)param_4 + 0x16);
    FUN_1040_0724();
    FUN_1040_0088(*(undefined4 *)((int)uVar3 + 0x2a),*param_3,((undefined4 *)param_3)[1],uVar1,uVar2
                  ,uVar3);
    return;
  }
  FUN_1128_094e();
  return;
}


