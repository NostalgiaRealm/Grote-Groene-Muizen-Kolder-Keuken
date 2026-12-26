
/* ==== FUN_0044f53a @ 0044f53a ==== 
 * signature: undefined __stdcall FUN_0044f53a(void)
 * body: 0044f53a-0044f53b
 */

void FUN_0044f53a(void)

{
  undefined1 uVar1;
  undefined4 in_EAX;
  char *pcVar2;
  
  uVar1 = in(0xf3);
  pcVar2 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),uVar1);
  *pcVar2 = *pcVar2 + (char)((uint)in_EAX >> 8);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


