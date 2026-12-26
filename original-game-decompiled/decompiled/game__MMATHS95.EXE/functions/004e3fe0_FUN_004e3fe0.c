
/* ==== FUN_004e3fe0 @ 004e3fe0 ==== 
 * signature: undefined __stdcall FUN_004e3fe0(void)
 * body: 004e3fe0-004e4093
 */

void FUN_004e3fe0(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int local_18;
  ushort local_14 [2];
  int local_10;
  int local_c;
  int local_4;
  
  uVar2 = FUN_00435150(1,4,(int *)local_14);
  if ((char)uVar2 != '\0') {
    uVar1 = FUN_004e82c0(local_14[0]);
    if ((char)uVar1 != '\0') {
      uVar2 = FUN_00435150(2,4,&local_18);
      if ((char)uVar2 != '\0') {
        local_c = local_18;
        uVar2 = FUN_00435150(3,4,&local_18);
        if ((char)uVar2 != '\0') {
          local_10 = local_18;
          uVar2 = FUN_00435150(4,4,&local_18);
          if ((char)uVar2 != '\0') {
            local_4 = local_18;
            uVar2 = FUN_00435150(5,4,&local_18);
            if ((char)uVar2 != '\0') {
              FUN_004ed8a0(local_14[0],local_10,local_c,local_18,local_4);
              FUN_004106f0((int *)0x0);
            }
          }
        }
      }
    }
  }
  return;
}


