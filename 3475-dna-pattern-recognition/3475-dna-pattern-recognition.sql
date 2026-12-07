/* Write your PL/SQL query statement below */
select sample_id, dna_sequence, species, 

(select count(*) from Samples S2 where S2.sample_id = S1.sample_id and 
dna_sequence like 'ATG%') as has_start,

(select count(*) from Samples S2 where S2.sample_id = S1.sample_id and 
(dna_sequence like '%TAA' or dna_sequence like '%TAG' or dna_sequence like '%TGA')) as has_stop,

(select count(*) from Samples S2 where S2.sample_id = S1.sample_id and 
dna_sequence like '%ATAT%') as has_atat,

(select count(*) from Samples S2 where S2.sample_id = S1.sample_id and 
dna_sequence like '%GGG%') as has_ggg

from Samples S1
order by sample_id