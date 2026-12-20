#include <16F886.h>

#fuses HS, NOWDT, NOLVP, MCLR, NOPROTECT
#use delay(clock=20000000)
#use fast_io(A)
#use fast_io(B)
#use fast_io(C)

void main()
{
   // Disable analog functions
   setup_adc_ports(NO_ANALOGS);
   setup_adc(ADC_OFF);
   setup_comparator(NC_NC_NC_NC);

   // Configure GPIO directions
   set_tris_a(0xC0);
   set_tris_b(0x00);
   set_tris_c(0x00);

   // Initialize outputs
   output_a(0x00);
   output_b(0x00);
   output_c(0x00);

   while(TRUE)
   {
      // Turn all GPIO outputs ON
      output_a(0x3F);
      output_b(0xFF);
      output_c(0xFF);
      delay_ms(1000);

      // Turn all GPIO outputs OFF
      output_a(0x00);
      output_b(0x00);
      output_c(0x00);
      delay_ms(1000);
   }
}
