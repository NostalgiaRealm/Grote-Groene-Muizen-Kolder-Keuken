
/* ==== FUN_004e41d0 @ 004e41d0 ==== 
 * signature: undefined __stdcall FUN_004e41d0(void)
 * body: 004e41d0-004e4224
 */

void FUN_004e41d0(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int local_8;
  int local_4;
  
  uVar2 = FUN_00435150(1,4,&local_8);
  if ((char)uVar2 != '\0') {
    uVar1 = FUN_00420650((short)local_8);
    if ((char)uVar1 != '\0') {
      uVar2 = FUN_00435150(2,4,&local_4);
      if ((char)uVar2 != '\0') {
        FUN_004e82a0(local_8,0x12);
        FUN_004106f0((int *)0x0);
      }
    }
  }
  return;
}


