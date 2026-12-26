
/* ==== FUN_004e8a56 @ 004e8a56 ==== 
 * signature: int * __fastcall FUN_004e8a56(int param_1, short param_2, undefined4 param_3, int * param_4)
 * body: 004e8a56-004e8a57
 */

/* WARNING: Control flow encountered bad instruction data */

int * __fastcall FUN_004e8a56(int param_1,short param_2,undefined4 param_3,int *param_4)

{
  char cVar1;
  uint in_EAX;
  int unaff_EBX;
  int *unaff_ESI;
  short unaff_DI;
  undefined4 in_stack_0000015c;
  
  cVar1 = *(char *)(unaff_EBX + (in_EAX & 0xff));
  *unaff_ESI = param_1;
  if (param_1 + -1 == 0) {
    *(char *)((int)unaff_ESI + -1) = *(char *)((int)unaff_ESI + -1) + cVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  FUN_00436800((int)&stack0x0000000c,param_2,param_1 + -1,0,in_stack_0000015c,&param_4);
  if ((param_4 != (int *)0x0) && (unaff_DI != 0)) {
    FUN_004355b0(param_4);
  }
  if ((short)unaff_ESI != -1) {
    FUN_0040ec30((short)unaff_ESI);
  }
  return param_4;
}


