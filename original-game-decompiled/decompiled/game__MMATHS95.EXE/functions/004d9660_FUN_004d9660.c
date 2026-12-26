
/* ==== FUN_004d9660 @ 004d9660 ==== 
 * signature: undefined __stdcall FUN_004d9660(short param_1, int param_2)
 * body: 004d9660-004d96b5
 */

void FUN_004d9660(short param_1,int param_2)

{
  undefined4 uVar1;
  int local_4;
  
  uVar1 = FUN_00435150(2,4,&local_4);
  if ((char)uVar1 != '\0') {
    if ((-1 < local_4) && (local_4 <= param_1)) {
      FUN_00411c20(8,(int)*(short *)(param_2 + -2 + local_4 * 2));
      return;
    }
    FUN_004de000(0x3c);
  }
  return;
}


